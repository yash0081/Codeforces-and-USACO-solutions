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
        vector<vector<int> > adj(n);
        vector<pair<int, int> > edges(n-1);
        for(int j=0; j<n-1; j++){
            int a;
            int b;
            cin>>a>>b;
            a--;
            b--;
            adj[a].push_back(b);
            adj[b].push_back(a);
            edges.push_back({a,b});
        }

        int root=0;
        stack<int> dfs;
        stack<int> parent;
        int total_roots=0;
        vector<bool> is_root(n, false);
        dfs.push(0);
        parent.push(0);
        int curr_node=0;
        int curr_parent=0;
        while(!dfs.empty()){
            curr_node=dfs.top();
            curr_parent=parent.top();
            dfs.pop();
            parent.pop();

            if(adj[curr_node].size()==1){
                is_root[curr_node]=true;
                total_roots++;
            }
            for(int j=0; j<adj[curr_node].size(); j++){
                if(adj[curr_node][j]!=curr_parent){
                    dfs.push(adj[curr_node][j]);
                    parent.push(curr_node);
                }
            }
        }
        vector<int> adj_roots(n, 0);

        for(int j=0; j<n-1; j++){
            int a=edges[j].first;
            int b=edges[j].second;
            if(is_root[a]){
                adj_roots[b]++;
            }

            if(is_root[b]){
                adj_roots[b]++;
            }
        }

        int out=total_roots;
        for(int j=0; j<n; j++){
            int curr_sum=adj_roots[j];
            if(is_root[j]){
                curr_sum++;
            }
            out=min(out, total_roots-curr_sum);
        }
        cout<<out<<"\n";
    }
}
