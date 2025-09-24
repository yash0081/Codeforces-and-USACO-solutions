//https://usaco.org/index.php?page=viewproblem2&cpid=1230

#include <bits/stdc++.h>
using namespace std;
vector<int> adj(200000);
vector<long long> moo(200000); 
vector<bool> visited(200000, false);
vector<bool> out_contribute(200000, false);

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
        int a;
        long long b;
        cin>>a>>b;
        a--;
        adj[i]=a;
        moo[i]=b;
    }

    stack<int> dfs;
    long long out=0;
    int cycle_start=0;
    int root=0;
    int curr_node=0;
    bool possible=false;
    int min_node=0;
    long long min_val=1000000000;
    int end_node=0;
    for(int i=0; i<n; i++){
        possible=false;
        if(!visited[i]){
            root=i;
            visited[root]=true;
            dfs.push(root);
            while(!dfs.empty()){
                curr_node=dfs.top();
                dfs.pop();
                if(!visited[adj[curr_node]]){
                    visited[adj[curr_node]]=true;
                    dfs.push(adj[curr_node]);
                }else if(out_contribute[adj[curr_node]]){
                    possible=true;
                    end_node=adj[curr_node];
                }
            }

            if(possible){
                while(root!=end_node){
                    out_contribute[root]=true;
                    out+=moo[root];
                    root=adj[root];
                }
            }else{
                cycle_start=floyd(root);
                curr_node=cycle_start;
                int count=0;
                while(count==0 || curr_node!=cycle_start){
                    if(moo[curr_node]<min_val){
                        min_val=moo[curr_node];
                        min_node=curr_node;
                    }
                    curr_node=adj[curr_node];
                    count++;
                }

                count=0;
                curr_node=cycle_start;
                
                while(count==0 || curr_node!=cycle_start){
                    if(min_node!=curr_node){
                        out+=moo[curr_node];
                    }
                    out_contribute[curr_node]=true;
                    count++;
                    curr_node=adj[curr_node];
                }

                while(root!=cycle_start){
                    out_contribute[root]=true;
                    out+=moo[root];
                    root=adj[root];
                    
                }
            }

        }
    }

    cout<<out<<"\n";



}
