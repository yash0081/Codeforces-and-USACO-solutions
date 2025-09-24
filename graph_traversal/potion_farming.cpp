//https://usaco.org/index.php?page=viewproblem2&cpid=1375

#include <bits/stdc++.h>
using namespace std;

vector<vector<int> > adj(200000);
vector<int> subpath(200000);

void subpath_calc(int node, int parent){
    if(node!=0 && adj[node].size()==1){
        subpath[node]=1;
    }else{
        for(int i=0; i<adj[node].size(); i++){
            if(adj[node][i]!=parent){
                subpath_calc(adj[node][i], node);
                subpath[node]+=subpath[adj[node][i]];
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        curr--;
        in[i]=curr;
    }

    for(int i=0; i<n-1; i++){
        int a;
        int b;
        cin>>a>>b;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> height_list(n);
    vector<int> leaf_list;
    int leaves=0;

    //dfs stuff
    stack<int> dfs;
    stack<int> parents;
    stack<int> heights;

    int curr_node=0;
    int curr_parent=0;
    int curr_height=0;

    dfs.push(curr_node);
    parents.push(curr_parent);
    heights.push(curr_height);
    while(!dfs.empty()){
        curr_node=dfs.top();
        curr_parent=parents.top();
        curr_height=heights.top();

        dfs.pop();
        parents.pop();
        heights.pop();

        height_list[curr_node]=curr_height;
        for(int i=0; i<adj[curr_node].size(); i++){
            if(adj[curr_node][i]!=curr_parent){
                dfs.push(adj[curr_node][i]);
                parents.push(curr_node);
                heights.push(curr_height+1);
            }
        }

        if(curr_node!=0 && adj[curr_node].size()==1){
            leaves++;
            leaf_list.push_back(curr_node);
        }
    }

    vector<bool> possible(n, false);

    subpath_calc(0, 0);
    vector<int> counts(n, 0);
    for(int i=0; i<leaves; i++){
        possible[in[i]]=true;
        counts[in[i]]++;
    }
    
    
    
    for(int i=0; i<n; i++){
        if(possible[i]){
            subpath[i]=min(subpath[i], counts[i]);
        }
    }


    int out=0;
    bool decider=true;
    for(int i=0; i<leaves; i++){
        curr_node=leaf_list[i];
        decider=true;
        while(decider){
            if(curr_node==0){
                if(possible[curr_node]){
                    out++;
                    subpath[curr_node]--;
                    if(subpath[curr_node]==0){
                        possible[curr_node]=false;
                    }
                }
                break;
            }else{
                if(possible[curr_node]){
                    out++;
                    subpath[curr_node]--;
                    if(subpath[curr_node]==0){
                        possible[curr_node]=false;
                    }

                    break;
                }else{
                    for(int j=0; j<adj[curr_node].size(); j++){
                        if(height_list[adj[curr_node][j]]<height_list[curr_node]){
                            curr_node=adj[curr_node][j];
                            break;
                        }
                    }
                }
            }
        }
    }

    cout<<out<<"\n";




}
