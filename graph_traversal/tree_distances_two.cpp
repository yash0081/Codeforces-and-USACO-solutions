//https://cses.fi/problemset/task/1133

#include <bits/stdc++.h>
using namespace std;

vector<long long> ans(200000, 0);
vector<long long> down(200000, 0);
vector<vector<long long> > adj(200000);
vector<long long> adder(200000, 0);
//vector<long long> down2(200000);

void dfs1(int node, int parent){
    down[node]=0;
    adder[node]=0;
    for(int i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            dfs1(adj[node][i], node);
            down[node]+=down[adj[node][i]]+adder[adj[node][i]]+1;
            adder[node]+=adder[adj[node][i]]+1;
        }
    }
}

/*
void dfs2(int node, int parent, long long up, long long up2){
    ans[node]=up+down[node];
    long long curr_up=0;
    for(size_t i=0; i<adj[node].size(); i++){
        if(adj[node][i]!=parent){
            curr_up=up2+adder[node]+1;
            adder[adj[node][i]]=adder[node]+1;
            dfs2(adj[node][i], node, curr_up, curr_up);
        }
    }
}

*/

void dfs2(int node, int parent, long long up, long long up_adder){
    ans[node]=up+down[node];
    if(adj[node].size()<=2){
        for(int i=0; i<adj[node].size(); i++){
            if(adj[node][i]!=parent){
                dfs2(adj[node][i], node, up+up_adder+1, up_adder+1);
            }
        }
    }else{
        int sz=adj[node].size();
        vector<long long> prefix(sz-1);
        vector<long long> suffix(sz-1);

        vector<long long> prefix_adder(sz-1);
        vector<long long> suffix_adder(sz-1);

        int count=0;
        for(int i=0; i<sz; i++){
            if(adj[node][i]!=parent){
                if(count==0){
                    prefix[count]=down[adj[node][i]]+adder[adj[node][i]]+1;
                    prefix_adder[count]=adder[adj[node][i]]+1;
                    count++;
                }else{
                    prefix[count]=down[adj[node][i]]+adder[adj[node][i]]+1+prefix[count-1];
                    prefix_adder[count]=adder[adj[node][i]]+1+prefix_adder[count-1];
                    count++;
                }
            }
        }

        count=sz-2;
        for(int i=sz-1; i>=0; i--){
            if(adj[node][i]!=parent){
                if(count==sz-2){
                    suffix[count]=down[adj[node][i]]+adder[adj[node][i]]+1;
                    suffix_adder[count]=adder[adj[node][i]]+1;
                    count--;
                }else{
                    suffix[count]=down[adj[node][i]]+adder[adj[node][i]]+1+suffix[count+1];
                    suffix_adder[count]=adder[adj[node][i]]+1+suffix_adder[count+1];
                    count--;
                }
            }
        }

        int curr_up=0;
        int curr_adder=0;
        count=0;
        for(int i=0; i<adj[node].size(); i++){
            if(adj[node][i]!=parent){
                if(count==0){
                    curr_up=up+up_adder+1+suffix[count+1]+suffix_adder[count+1];
                    curr_adder=up_adder+1 +suffix_adder[count+1];
                    dfs2(adj[node][i], node, curr_up, curr_adder);
                    count++;
                }else if(count==sz-2){
                    curr_up=up+up_adder+1+prefix[count-1]+prefix_adder[count-1];
                    curr_adder=up_adder+1 +prefix_adder[count-1];
                    dfs2(adj[node][i], node, curr_up, curr_adder);
                    count++;
                }else{
                    curr_up=up+up_adder+1+suffix[count+1]+suffix_adder[count+1]+prefix[count-1]+prefix_adder[count-1];
                    curr_adder=up_adder+1 +suffix_adder[count+1]+prefix_adder[count-1];
                    dfs2(adj[node][i], node, curr_up, curr_adder);
                    count++;
                }
            }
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

    int before=0;
    ans[root]=down[root];
    int parent=root;
    int sz=0;


    if(adj[root].size()>=2){
        sz=adj[root].size();
        vector<long long> prefix(sz, 0);
        vector<long long> suffix(sz, 0);

        vector<long long> prefix_adder(sz, 0);
        vector<long long> suffix_adder(sz, 0);
        for(int i=0; i<sz; i++){
            if(i==0){
                prefix[i]=down[adj[root][i]]+adder[adj[root][i]]+1;
                prefix_adder[i]=adder[adj[root][i]]+1;
            }else{
                prefix[i]=down[adj[root][i]]+adder[adj[root][i]]+1+prefix[i-1];
                prefix_adder[i]=adder[adj[root][i]]+1+prefix_adder[i-1];
            }
        }

        for(int i=sz-1; i>=0; i--){
            if(i==sz-1){
                suffix[i]=down[adj[root][i]]+adder[adj[root][i]]+1;
                suffix_adder[i]=adder[adj[root][i]]+1;
            }else{
                suffix[i]=down[adj[root][i]]+adder[adj[root][i]]+1+suffix[i+1];
                suffix_adder[i]=adder[adj[root][i]]+1+suffix[i+1];
            }
        }

        for(int i=0; i<sz; i++){
            if(i==0){
                dfs2(adj[root][i], root, suffix[i+1]+suffix_adder[i+1]+1, suffix_adder[i+1]+1);
            }else if(i==sz-1){
                dfs2(adj[root][i], root, prefix[i-1]+prefix_adder[i-1]+1, prefix_adder[i-1]+1);
            }else{
                dfs2(adj[root][i], root, suffix[i+1]+prefix[i-1]+prefix_adder[i-1]+suffix_adder[i+1]+1, suffix_adder[i+1]+prefix_adder[i-1]+1);
            }
        }
    }else{
        before++;
        root=adj[root][0];
        ans[root]=down[root]+before;
        while(adj[root].size()<=2){
            before++;
            if(adj[root].size()==1){
                break;
            }else{
                if(adj[root][0]==parent){
                    parent=root;
                    root=adj[root][1];
                }else{
                    parent=root;
                    root=adj[root][0];
                }
                ans[root]=down[root]+before;
            }
            
        }

        if(adj[root].size()>=2){
            sz=adj[root].size();
            vector<long long> prefix(sz-1, 0);
            vector<long long> suffix(sz-1, 0);

            vector<long long> prefix_adder(sz-1, 0);
            vector<long long> suffix_adder(sz-1, 0);
            int count=0;
            for(int i=0; i<sz; i++){
                if(adj[root][i]!=parent){
                    if(count==0){
                        prefix[count]=down[adj[root][i]]+adder[adj[root][i]]+1;
                        prefix_adder[count]=adder[adj[root][i]]+1;
                        count++;
                    }else{
                        prefix[count]=down[adj[root][i]]+adder[adj[root][i]]+1+prefix[count-1];
                        prefix_adder[count]=adder[adj[root][i]]+1+prefix_adder[count-1];
                        count++;
                    }
                }
                
            }
            count=sz-2;
            for(int i=sz-1; i>=0; i--){
                if(adj[root][i]!=parent){
                    if(count==sz-2){
                        suffix[count]=down[adj[root][i]]+adder[adj[root][i]]+1;
                        suffix_adder[count]=adder[adj[root][i]]+1;
                        count--;
                    }else{
                        suffix[count]=down[adj[root][i]]+adder[adj[root][i]]+1+suffix[count+1];
                        suffix_adder[count]=adder[adj[root][i]]+1+suffix[count+1];
                        count--;
                    }
                }
                
            }

            count=0;
            for(int i=0; i<sz; i++){
                if(adj[root][i]!=parent){
                    if(count==0){
                        dfs2(adj[root][i], root, suffix[count+1]+suffix_adder[count+1]+1, suffix_adder[count+1]+1);
                        count++;
                    }else if(count==sz-2){
                        dfs2(adj[root][i], root, prefix[count-1]+prefix_adder[count-1]+1, prefix_adder[count-1]+1);
                        count++;
                    }else{
                        dfs2(adj[root][i], root, suffix[count+1]+prefix[count-1]+prefix_adder[count-1]+suffix_adder[count+1]+1, suffix_adder[count+1]+prefix_adder[count-1]+1);
                        count++;
                    }
                }
                
            }
        }
    }

    for(int i=0; i<n; i++){
        if(i<n-1){
            cout<<ans[i]<<" ";
        }else{
            cout<<ans[i]<<"\n";
        }
    }
    
    



}
