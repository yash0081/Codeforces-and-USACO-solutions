#include <bits/stdc++.h>
using namespace std;

vector<long long> ans(200000, 0);
vector<vector<int> > adj(200000);
vector<long long> subtree(200000,0);

void dfs1(int node, int parent){
    long long sub=1;
    for(int i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            dfs1(adj[node][i], node);
            sub+=subtree[adj[node][i]];
        }
    }

    subtree[node]=sub;
}

void dfs2(int node, int parent, long long answer, long long n){
    long long sub=subtree[node];
    ans[node]=answer-sub+(n-sub);
    for(int i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            dfs2(adj[node][i], node, ans[node], n);
        }
    }
}


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    //tree distances two
    long long n;
    cin>>n;
    for(int i=0; i<n-1; i++){
        int a;
        int b;
        cin>>a>>b;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    int root=0;
    dfs1(root, root);
    stack<int> dfs;
    stack<int> depth;
    stack<int> parent;
    dfs.push(root);
    depth.push(0);
    parent.push(root);
    while(!dfs.empty()){
        int curr_node=dfs.top();
        int curr_parent=parent.top();
        int curr_depth=depth.top();

        dfs.pop();
        parent.pop();
        depth.pop();

        ans[root]+=curr_depth;
        for(int i=0; i<adj[curr_node].size(); i++){
            if(adj[curr_node][i]!=curr_parent){
                dfs.push(adj[curr_node][i]);
                parent.push(curr_node);
                depth.push(curr_depth+1);
            }
        }
    }
    for(int i=0; i<adj[root].size(); i++){
        dfs2(adj[root][i], root, ans[root], n);
    }

    for(int i=0; i<n; i++){
        if(i<n-1){
            cout<<ans[i]<<" ";
        }else{
            cout<<ans[i]<<"\n";
        }
    }


    
    



}
