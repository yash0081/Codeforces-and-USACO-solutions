//https://codeforces.com/contest/1833/problem/E

#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<int> in(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        //create graph
        vector<vector<int> > adj(n);
        //vector<vector<bool> > adjMatrix(n, vector<bool>(n, false));
        set<pair<int, int> > addedEdges;
        for(int j=0; j<n; j++){
            int u=j;
            int v=in[j]-1;
            if(u>v){
                swap(u,v);
            }

            if(!addedEdges.count({u,v})){
                adj[j].push_back(in[j]-1);
                adj[in[j]-1].push_back(j);
                addedEdges.insert({u,v});
            }
            
        }

        int maximum=0;
        int non_complete=0;

        vector<bool> visited(n, false);
        for(int j=0; j<n; j++){
            if(!visited[j]){
                vector<int> node_list;
                visited[j]=true;
                
                //dfs
                stack<int> dfs;
                dfs.push(j);
                while(!(dfs.empty())){
                    int curr_node=dfs.top();
                    dfs.pop();
                    node_list.push_back(curr_node);
                    for(int p=0; p<adj[curr_node].size(); p++){
                        int adj_node=adj[curr_node][p];
                        if(!visited[adj_node]){
                            visited[adj_node]=true;
                            dfs.push(adj_node);
                        }
                    }
                }
                for(int p=0; p<node_list.size(); p++){
                    if(adj[node_list[p]].size()!=2){
                        non_complete++;
                        break;
                    }
                }
                maximum++;
            }
        }

        int minimum=0;
        if(non_complete==0){
            minimum=maximum;
        }else{
            minimum=maximum-non_complete+1;
        }

        cout<<minimum<<" "<<maximum<<"\n";
    }    
    



}
