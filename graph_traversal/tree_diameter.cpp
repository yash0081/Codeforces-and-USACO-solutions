//https://cses.fi/problemset/task/1131

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<int> > adj(n);
    for(int i=0; i<n-1; i++){
        int a;
        int b;
        cin>>a>>b;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    int start=0;
    int curr_prev=0;
    vector<int> distance1(n, 0);
    stack<int> dfs;
    stack<int> prev;
    dfs.push(start);
    prev.push(start);
    while(!dfs.empty()){
        start=dfs.top();
        curr_prev=prev.top();
        dfs.pop();
        prev.pop();
        for(int i=0; i<adj[start].size(); i++){
            if(adj[start][i]!=curr_prev){
                distance1[adj[start][i]]=distance1[start]+1;
                dfs.push(adj[start][i]);
                prev.push(start);
            }
        }
    }

    int distance=0;
    for(int i=0; i<n; i++){
        if(distance1[i]>distance){
            distance=distance1[i];
            start=i;
        }
    }

    curr_prev=start;
    vector<int> distance2(n,0);
    dfs.push(start);
    prev.push(start);
    while(!dfs.empty()){
        start=dfs.top();
        curr_prev=prev.top();
        dfs.pop();
        prev.pop();
        for(int i=0; i<adj[start].size(); i++){
            if(adj[start][i]!=curr_prev){
                distance2[adj[start][i]]=distance2[start]+1;
                dfs.push(adj[start][i]);
                prev.push(start);
            }
        }
    }

    int out=0;
    for(int i=0; i<n; i++){
        if(distance2[i]>out){
            out=distance2[i];
        }
    }

    cout<<out<<"\n";
  
    
    
    
    








}
