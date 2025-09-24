//https://usaco.org/index.php?page=viewproblem2&cpid=788

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("mootube.in", "r", stdin);
    freopen("mootube.out", "w", stdout);  
    int n;
    int q;
    cin>>n>>q;
    vector<vector<int> > adj(n);
    vector<vector<int> > relevancies(n, vector<int>(n,0));

    for(int i=0; i<n-1; i++){
        int a;
        int b;
        int r;
        cin>>a>>b>>r;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
        relevancies[a][b]=r;
        relevancies[b][a]=r;
    }

    for(int i=0; i<n; i++){
        //start=i
        stack<int> dfs;
        stack<int> prev;
        stack<int> min_rel;
        for(int j=0; j<adj[i].size(); j++){
            dfs.push(adj[i][j]);
            prev.push(i);
            min_rel.push(relevancies[i][adj[i][j]]);
        }

        while(!dfs.empty()){
            int curr_node=dfs.top();
            int curr_prev=prev.top();
            int curr_min_relevance=min_rel.top();

            dfs.pop();
            prev.pop();
            min_rel.pop();

            for(int j=0; j<adj[curr_node].size(); j++){
                int min_rel_copy=curr_min_relevance;
                if(adj[curr_node][j]!=curr_prev){
                    int curr_rel=relevancies[curr_node][adj[curr_node][j]];
                    relevancies[i][adj[curr_node][j]]=min(curr_rel, min_rel_copy);
                    relevancies[adj[curr_node][j]][i]=min(curr_rel, min_rel_copy);
                    min_rel_copy=min(curr_rel, curr_min_relevance);
                    dfs.push(adj[curr_node][j]);
                    prev.push(curr_node);
                    min_rel.push(min_rel_copy);
                }
            }

        }
    }

    vector<int> ans;

    for(int i=0; i<q; i++){
        int k;
        int v;
        cin>>k>>v;
        v--;
        int out=0;
        for(int j=0; j<n; j++){
            if(j!=v){
                if(relevancies[v][j]>=k){
                    out++;
                }
            }
        }
        ans.push_back(out);
    }

    
    for(int i=0; i<q; i++){
        cout<<ans[i]<<"\n";
    }
    
    
    

    /*
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<relevancies[i][j]<<" ";
        }
        cout<<"\n";
    }
    */
    
    
    
    








}
