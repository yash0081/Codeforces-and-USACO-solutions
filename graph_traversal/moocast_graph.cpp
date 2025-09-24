//https://usaco.org/index.php?page=viewproblem2&cpid=669

#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);

    int n;
    cin>>n;
    vector<int> x_s(n);
    vector<int> y_s(n);
    for(int i=0; i<n; i++){
        int x;
        int y;
        cin>>x>>y;
        x_s[i]=x;
        y_s[i]=y;
    }

    //binary search
    int l=0;
    int r=625000000;
    int out=r;
    while(l<=r){
        int mid=l+(r-l)/2;
        //dfs
        stack<int> dfs;
        vector<bool> visited(n, false);
        vector<int> node_list;

        //create adjaceny list
        vector<vector<int> > adj(n);
        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                int distance_squared=(x_s[i]-x_s[j])*(x_s[i]-x_s[j])+(y_s[i]-y_s[j])*(y_s[i]-y_s[j]);
                if(mid>=distance_squared){
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        dfs.push(0);
        visited[0]=true;
        while(!(dfs.empty())){
            int curr_node=dfs.top();
            dfs.pop();
            node_list.push_back(curr_node);
            for(int i=0; i<adj[curr_node].size(); i++){
                int adj_node=adj[curr_node][i];
                if(!(visited[adj_node])){
                    dfs.push(adj_node);
                    visited[adj_node]=true;
                }
            }
        }

        if(node_list.size()==n){
            out=min(out, mid);
            r=mid-1;
        }else{
            l=mid+1;
        }
    }

    cout<<out<<"\n";


    

    



}
