//https://codeforces.com/gym/104536/problem/F

#include <bits/stdc++.h>
using namespace std;

//vector<int> down(400000, 0);
//vector<vector<int> > adj(400000);
//vector<int> ans(400000, 0);

void dfs1(int node, int parent, vector<vector<int>> &adj, vector<int> &down){
    down[node]=0;
    for(size_t i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            dfs1(adj[node][i], node, adj, down);
            down[node]=max(down[node], down[adj[node][i]]+1);
        }
    }
}

void dfs2(int node, int parent, int up, vector<vector<int>> &adj, vector<int> &down, vector<int> &ans){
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
            dfs2(adj[node][i], node, curr_up, adj, down, ans);
            count++;
        }

    }
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<pair<int, int> > pairs;
    int a;
    int b;
    for(int i=0; i<n-1; i++){
        //int a;
        //int b;
        cin>>a>>b;
        a--;
        b--;
        pairs.push_back({a,b});
        //adj[a].push_back(b);
        //adj[b].push_back(a);
    }

    int m;
    cin>>m;
    //vector<pair<int, int> > second;

    for(int i=0; i<m-1; i++){
        //int a;
        //int b;
        cin>>a>>b;
        a--;
        b--;
        a+=n;
        b+=n;

        pairs.push_back({a,b});
        //adj[a].push_back(b);
        //adj[b].push_back(a);
    }

    vector<int> down(n+m, 0);
    vector<vector<int> > adj(n+m);
    vector<int> ans(n+m, 0); 

    for(int i=0; i<pairs.size(); i++){
        a=pairs[i].first;
        b=pairs[i].second;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    int root1=0;
    int root2=n;
    dfs1(root1, root1, adj, down);
    dfs2(root1, root1, 0, adj, down, ans);

    dfs1(root2, root2, adj, down);
    dfs2(root2, root2, 0, adj, down, ans);

    int min_len1=200000;
    int min_1=0;
    int min_len2=200000;
    int min_2=0;

    for(int i=0; i<n; i++){
        if(ans[i]<min_len1){
            min_len1=ans[i];
            min_1=i;
        }
    }

    for(int i=n; i<n+m; i++){
        if(ans[i]<min_len2){
            min_len2=ans[i];
            min_2=i;
        }
    }

    adj[min_1].push_back(min_2);
    adj[min_2].push_back(min_1);
    
    //cout<<min_1<<"\n";
    //cout<<min_2<<"\n";

    //diameter
    int diameter=0;
    //first dfs
    int root=0;
    vector<int> distances(n+m, 0);
    stack<int> dfs;
    dfs.push(root);
    stack<int> parent;
    parent.push(root);
    //int curr_distance=1;
    stack<int> dis;
    dis.push(0);
    int curr_node=0;
    int curr_parent=0;
    int curr_distance=0;
    while(!dfs.empty()){
        curr_node=dfs.top();
        curr_parent=parent.top();
        curr_distance=dis.top();
        distances[curr_node]=curr_distance;

        dfs.pop();
        parent.pop();
        dis.pop();
        for(size_t i=0; i<adj[curr_node].size(); i++){
            if(adj[curr_node][i]!=curr_parent){
                dfs.push(adj[curr_node][i]);
                parent.push(curr_node);
                dis.push(curr_distance+1);
            }
        }
    }

    int max_distance=0;
    for(int i=0; i<distances.size(); i++){
        if(distances[i]>max_distance){
            root=i;
            max_distance=distances[i];
        }
    }
    
    //cout<<root<<"\n";

    dfs.push(root);
    parent.push(root);
    dis.push(0);

    vector<int> distances2(n+m, 0);
    while(!dfs.empty()){
        curr_node=dfs.top();
        curr_parent=parent.top();
        curr_distance=dis.top();
        distances2[curr_node]=curr_distance;

        dfs.pop();
        parent.pop();
        dis.pop();
        for(size_t i=0; i<adj[curr_node].size(); i++){
            if(adj[curr_node][i]!=curr_parent){
                dfs.push(adj[curr_node][i]);
                parent.push(curr_node);
                dis.push(curr_distance+1);
            }
        }
    }

    int out=0;
    for(int i=0; i<distances2.size(); i++){
        out=max(out, distances2[i]);
    }

    cout<<out<<"\n";

    


}
