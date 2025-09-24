//https://codeforces.com/contest/1020/problem/B

#include <bits/stdc++.h>
using namespace std;

vector<int> adj(1000);
vector<bool> visited(1000, false);
vector<int> out(1000, 0);

int floyd(int node){
    int a=node;
    int b=node;
    int counter=1;
    while(counter==1|| (a!=b)){
        a=adj[a];
        b=adj[b];
        b=adj[b];
        counter++;
    }

    a=node;
    while(a!=b){
        a=adj[a];
        b=adj[b];
    }

    return a;
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        adj[i]=curr-1;
    }

    int root=0;
    stack<int> dfs;
    int curr_node=0;
    int curr_start=0;
    int a=0;
    for(int i=0; i<n; i++){
        if(!visited[i]){
            root=i;
            dfs.push(root);
            visited[root]=true;
            while(!dfs.empty()){
                curr_node=dfs.top();
                dfs.pop();
                if(!visited[adj[curr_node]]){
                    visited[adj[curr_node]]=true;
                    dfs.push(adj[curr_node]);
                }
            }

            curr_start=floyd(root);
            out[curr_start]=curr_start;
            a=adj[curr_start];
            while(a!=curr_start){
                out[a]=a;
                a=adj[a];
            }

            while(root!=curr_start){
                out[root]=curr_start;
                root=adj[root];
            }
        }
    }

    for(int i=0; i<n; i++){
        cout<<out[i]+1<<" ";
    }


}
