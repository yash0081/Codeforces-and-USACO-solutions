//https://usaco.org/index.php?page=viewproblem2&cpid=920

#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("revegetate.in", "r", stdin);
    freopen("revegetate.out", "w", stdout);  

    int n;
    int m;
    cin>>n>>m;

    vector<vector<int> > adj(n);
    map<pair<int, int>, char> edges;
    for(int i=0; i<m; i++){
        char relation;
        int u;
        int v;
        cin>>relation>>u>>v;
        u--;
        v--;

        if(u>v){
            swap(u, v);
        }

        if(!edges.count({u,v})){
            adj[u].push_back(v);
            adj[v].push_back(u);
            edges[{u,v}]=relation;
        }
    }

    bool valid=true;
    int components=0;
    vector<int> side(n, -1);
    vector<bool> visited(n, false);
    for(int i=0; i<n; i++){
        if(!visited[i]){
            components++;
            visited[i]=true;
            vector<int> nodeList;
           
            stack<int> dfs;
            dfs.push(i);
            while(!dfs.empty()){
                int curr_node=dfs.top();
                dfs.pop();
                nodeList.push_back(curr_node);
                for(int j=0; j<adj[curr_node].size(); j++){
                    int adj_node=adj[curr_node][j];
                    if(!visited[adj_node]){
                        visited[adj_node]=true;
                        dfs.push(adj_node);
                    }
                }
            }

            
            queue<int> q;
            q.push(nodeList[0]);
            side[nodeList[0]]=0;
            while(!q.empty()){
                int curr_node=q.front();
                q.pop();
                for(int j=0; j<adj[curr_node].size(); j++){
                    int adj_node=adj[curr_node][j];
                    int minimum=min(curr_node, adj_node);
                    int maximum=max(curr_node, adj_node);
                    char rel=edges[{minimum, maximum}];
                    if(side[adj_node]==-1){
                        if(rel=='D'){
                            side[adj_node]=side[curr_node]^1;
                        }else if(rel=='S'){
                            side[adj_node]=side[curr_node];
                        }
                        
                        q.push(adj_node);
                    }else{
                        if(rel=='D'){
                            if(side[adj_node]==side[curr_node]){
                                valid=false;
                                break;
                            }
                        }else if(rel=='S'){
                            if(side[adj_node]!=side[curr_node]){
                                valid=false;
                                break;
                            }
                        }
                    }
                }
            }

            if(!valid){
                break;
            }
        }
    }

    if(valid){
        cout<<1;
        for(int i=0; i<components; i++){
            cout<<0;
        }
        cout<<"\n";
    }else{
        cout<<0<<"\n";
    }
    



}
