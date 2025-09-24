//https://cses.fi/problemset/task/1751

#include <bits/stdc++.h>
using namespace std;

vector<int> adj(200000, 0);
vector<int> out(200000, 0);
vector<bool> visited(200000, false);
vector<int> dist(200000, 0);

void distance_calc(int node, int start){
    if(node==start){
        dist[node]=0;
    }else{
        if(adj[node]!=node){
            distance_calc(adj[node], start);
            dist[node]=1+dist[adj[node]];
        }
    }
}

int floyd(int node){
    int a=node;
    int b=node;
    int count=0;
    while(count==0 || a!=b){
        a=adj[a];
        b=adj[b];
        b=adj[b];
        count++;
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

    stack<int> dfs;
    int root=0;
    int curr_node=0;
    int counter=0;
    int start=0;
    int c2=0;
    bool possible2=false;
    int possible_node=0;
    for(int i=0; i<n; i++){
        possible2=false;
        if(!visited[i]){
            visited[i]=true;
            root=i;
            dfs.push(root);
            while(!dfs.empty()){
                curr_node=dfs.top();
                dfs.pop();
                if(!visited[adj[curr_node]]){
                    visited[adj[curr_node]]=true;
                    dfs.push(adj[curr_node]);
                }else{
                    if(out[adj[curr_node]]!=0){
                        possible2=true;
                        possible_node=adj[curr_node];
                        break;
                    }
                }
            }

            if(possible2){
                distance_calc(root, possible_node);
                while(root!=possible_node){
                    out[root]=out[possible_node]+dist[root];
                    root=adj[root];
                }
            }else{
                start=floyd(root);
                counter=0;
                curr_node=start;
                while(counter==0 || curr_node!=start){
                    counter++;
                    curr_node=adj[curr_node];
                }

                curr_node=start;
                c2=0;
                while(c2==0 || curr_node!=start){
                    c2++;
                    out[curr_node]=counter;
                    curr_node=adj[curr_node];
                }

                if(root!=start){
                    distance_calc(root, start);
                    while(root!=start){
                        out[root]=counter+dist[root];
                        root=adj[root];
                    }
                }
            }

            
        }
    }

    for(int i=0; i<n; i++){
        cout<<out[i]<<" ";
    }

}
