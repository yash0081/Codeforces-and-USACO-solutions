//https://usaco.org/index.php?page=viewproblem2&cpid=968

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("milkvisits.in", "r", stdin);
    freopen("milkvisits.out", "w", stdout);  

    int n;
    int m;
    cin>>n>>m;
    vector<vector<int> > adj(n);
    string in;
    cin>>in;
    for(int i=0; i<n-1; i++){
        int a;
        int b;
        cin>>a>>b;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<bool> visited(n, false);
    int curr_component=1;
    vector<int> components(n, 0);
    for(int i=0; i<n; i++){
        if(!visited[i]){
            visited[i]=true;
            stack<int> dfs;
            dfs.push(i);
            char cow=in[i];
            while(!dfs.empty()){
                int curr_node=dfs.top();
                dfs.pop();
                components[curr_node]=curr_component;
                for(int j=0; j<adj[curr_node].size(); j++){
                    if(!visited[adj[curr_node][j]] && in[adj[curr_node][j]]==cow){
                        visited[adj[curr_node][j]]=true;
                        dfs.push(adj[curr_node][j]);
                        //cout<<curr_node<<" "<<adj[curr_node][i]<<"\n";
                    }
                }
            }

            curr_component++;
        }
    }

    /*
    for(int i=0; i<n; i++){
        cout<<components[i]<<" ";
    }
    cout<<"\n";
    */
    

    string out="";
    for(int i=0; i<m; i++){
        int a;
        int b;
        char milk;
        cin>>a>>b>>milk;
        a--;
        b--;
        if(components[a]==components[b] && in[a]!=milk){
            out=out+'0';
        }else{
            out=out+'1';
        }
    }

    cout<<out<<"\n";







}
