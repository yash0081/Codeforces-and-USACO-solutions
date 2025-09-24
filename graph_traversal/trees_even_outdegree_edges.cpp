//https://cses.fi/problemset/task/2179

#include <bits/stdc++.h>
using namespace std;
vector<bool> visited(100000, false);
vector<bool> visited2(100000, false);
vector<vector<int> > adj1(100000);
map<pair<int, int>, int> spans;
//1 for span edge
vector<vector<int> > adj2(100000);
vector<pair<int, int> > out;
vector<int> outdegree(100000);
vector<int> height(100000);

void height_calc(int node, int parent, int curr_height){
    height[node]=curr_height;
    for(int i=0; i<adj2[node].size(); i++){
        if(adj2[node][i]!=parent){
            height_calc(adj2[node][i], node, curr_height+1);
        }
    }
}

void dfs3(int node, int parent){
    for(int i=0; i<adj2[node].size(); i++){
        if(adj2[node][i]!=parent){
            dfs3(adj2[node][i], node);
        }
    }

    for(int i=0; i<adj1[node].size(); i++){
        if(height[node]<height[adj1[node][i]]){
            if(outdegree[adj1[node][i]]%2==0){
                out.push_back({node, adj1[node][i]});
                outdegree[node]++;
            }else{
                out.push_back({adj1[node][i], node});
                outdegree[adj1[node][i]]++;
            }
        }
    }
}

void visit2(int node){
    visited2[node]=true;
    for(int i=0; i<adj1[node].size(); i++){
        if(!visited2[adj1[node][i]]){
            int a=node;
            int b=adj1[node][i];
            if(a>b){
                swap(a,b);
            }
            spans[{a,b}]=1;
            visit2(adj1[node][i]);
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int m;
    cin>>n>>m;
    
    for(int i=0; i<m; i++){
        int a;
        int b;
        cin>>a>>b;
        a--;
        b--;
        adj1[a].push_back(b);
        adj1[b].push_back(a);
    }

    //find connected components
    int root=0;
    int curr_node=0;
    stack<int> dfs;

    bool possible=true;
    for(int i=0; i<n; i++){
        if(!visited[i]){
            root=i;
            dfs.push(root);
            visited[root]=true;
            while(!dfs.empty()){
                curr_node=dfs.top();
                dfs.pop();
                for(int j=0; j<adj1[curr_node].size(); j++){
                    if(!visited[adj1[curr_node][j]]){
                        visited[adj1[curr_node][j]]=true;
                        dfs.push(adj1[curr_node][j]);
                    }
                }
            }

            visit2(root);
            for(auto &edge: spans){
                pair<int, int> key=edge.first;
                int value=edge.second;
                adj2[key.first].push_back(key.second);
                adj2[key.second].push_back(key.first);
            }


            height_calc(root, root, 0);

            dfs3(root, root);
            if(outdegree[root]%2!=0){
                possible=false;
                break;
            }

            spans.clear();
        }


    }

    
    
    int c=0;
    int d=0;

    if(possible){
        for(int i=0; i<out.size(); i++){
            c=out[i].first;
            d=out[i].second;
            c++;
            d++;
            cout<<c<<" "<<d<<"\n";
        }
    }else{
        cout<<"IMPOSSIBLE"<<"\n";
        
    }




    
    





    
    



}
