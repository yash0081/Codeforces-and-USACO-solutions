//https://usaco.org/index.php?page=viewproblem2&cpid=668

#include <bits/stdc++.h>
using namespace std;

struct cow{
    int x;
    int y;
    int p;
};

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);

    int n;
    cin>>n;
    vector<cow> cows;
    for(int i=0; i<n; i++){
        int x;
        int y;
        int p;
        cin>>x>>y>>p;
        cows.push_back({x,y,p});
    }

    vector<vector<int> > adj(n);
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(i!=j){
                int x_i=cows[i].x;
                int y_i=cows[i].y;
                int p_i=cows[i].p;

                int x_j=cows[j].x;
                int y_j=cows[j].y;
                int p_j=cows[j].p;

                int distance_squared=(x_i-x_j)*(x_i-x_j)+(y_i-y_j)*(y_i-y_j);
                if(p_i*p_i>=distance_squared){
                    adj[i].push_back(j);
                }

                if(p_j*p_j>=distance_squared){
                    adj[j].push_back(i);
                }
            }
        }
    }

    int out=0;
    for(int i=0; i<n; i++){
        int reached=1;
        vector<int> visited(n,0);
        stack<int> dfs;
        dfs.push(i);
        visited[i]=1;

        //dfs
        while(!(dfs.empty())){
            int curr=dfs.top();
            dfs.pop();
            for(int j=0; j<adj[curr].size(); j++){
                if(visited[adj[curr][j]]==0){
                    reached++;
                    dfs.push(adj[curr][j]);
                    visited[adj[curr][j]]=1;
                }
            }
        }

        out=max(out, reached);
    }

    cout<<out<<"\n";

    



}
