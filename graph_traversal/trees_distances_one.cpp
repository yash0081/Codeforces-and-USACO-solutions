//https://cses.fi/problemset/task/1132

#include <bits/stdc++.h>
using namespace std;

vector<int> down(200000, 0);
vector<vector<int> > adj(200000);
vector<int> ans(200000, 0);

void dfs1(int node, int parent){
    down[node]=0;
    for(size_t i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            dfs1(adj[node][i], node);
            down[node]=max(down[node], down[adj[node][i]]+1);
        }
    }
}

void dfs2(int node, int parent, int up){
    ans[node]=max(down[node], up);

    vector<int> depths;
    for(size_t i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            depths.push_back(down[adj[node][i]]);
        }
    }

    int depth_size=depths.size();
    vector<int> prefix(depth_size);
    vector<int> suffix(depth_size);
    for(int i=0; i<depth_size; i++){
        if(i==0){
            prefix[i]=depths[i];
        }else{
            prefix[i]=max(prefix[i-1], depths[i]);
        }
    }

    for(int i=depth_size-1; i>=0; i--){
        if(i==depth_size-1){
            suffix[i]=depths[i];
        }else{
            suffix[i]=max(suffix[i+1], depths[i]);
        }
    }

    int count=0;

    for(size_t i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            int curr_up=0;
            if(count==0){
                if(depth_size==1){
                    curr_up=up+1;
                }else{
                    curr_up=1+max(up, 1+suffix[count+1]);
                }
                
            }else if(count==depth_size-1){
                curr_up=1+max(up, 1+prefix[count-1]);
            }else{
                curr_up=1+max(up, 1+max(prefix[count-1], suffix[count+1]));
            }
            dfs2(adj[node][i], node, curr_up);
            count++;
        }

    }
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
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
    dfs2(root, root, 0);
    for(int i=0; i<n; i++){
        if(i==n-1){
            cout<<ans[i]<<"\n";
        }else{
            cout<<ans[i]<<" ";
        }
        
    }
    //cout<<"\n";


}
