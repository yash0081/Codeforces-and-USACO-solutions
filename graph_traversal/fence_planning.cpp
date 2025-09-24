//https://usaco.org/index.php?page=viewproblem2&cpid=944

#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    //freopen("fenceplan.in", "r", stdin);
    //freopen("fenceplan.out", "w", stdout);

    int n;
    int m;
    cin>>n>>m;
    vector<int> x(n);
    vector<int> y(n);

    for(int i=0; i<n; i++){
        int curr_x;
        int curr_y;
        cin>>curr_x>>curr_y;

        x[i]=curr_x;
        y[i]=curr_y;
    }

    vector<vector<int> > adj(n);
    for(int i=0; i<m; i++){
        int cow1;
        int cow2;
        cin>>cow1>>cow2;
        adj[cow1-1].push_back(cow2-1);
        adj[cow2-1].push_back(cow1-1);
    }

    //network creation
    vector<vector<int> > network(n);
    int curr=0;
    vector<int> visited(n,0); //0 not visited, 1 visited
    for(int i=0; i<n; i++){
        if(visited[i]==0){
            stack<int> dfs;
            dfs.push(i);
            visited[i]=1;
            while(!(dfs.empty())){
                int cow=dfs.top();
                dfs.pop();
                network[curr].push_back(cow);

                for(int j=0; j<adj[cow].size(); j++){
                    if(visited[adj[cow][j]]==0){
                        dfs.push(adj[cow][j]);
                        visited[adj[cow][j]]=1;
                    }
                }
                
                
            }

            curr++;
        }
    }

    int out=INT_MAX;

    for(int i=0; i<n; i++){
        int minX=INT_MAX;
        int maxX=0;
        int minY=INT_MAX;
        int maxY=0;

        if(network[i].size()>1){
            //cout<<"HI"<<"\n";
            for(int j=0; j<network[i].size(); j++){
                int curr_cow=network[i][j];
                int current_x=x[curr_cow];
                int current_y=y[curr_cow];
    
                minX=min(minX, current_x);
                maxX=max(maxX, current_x);
    
                minY=min(minY, current_y);
                maxY=max(maxY, current_y);
            }
    
            out=min(out, 2*(maxX-minX)+2*(maxY-minY));

        }
        
    }

    cout<<out<<"\n";



    

    



}
