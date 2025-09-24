//https://usaco.org/index.php?page=viewproblem2&cpid=380

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("ccski.in", "r", stdin);
    freopen("ccski.out", "w", stdout);  
    int m;
    int n;
    cin>>m>>n;
    vector<vector<int> > in(m, vector<int>(n, 0));
    vector<vector<int> > waypoint(m, vector<int>(n,0));
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[i][j]=curr;
        }
    }

    int num_waypoints=0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            waypoint[i][j]=curr;
            if(curr==1){
                num_waypoints++;
            }
        }
    }

    //binary search
    int l=0;
    int r=1000000000;
    int out=r;
    while(l<=r){
        int mid=l+(r-l)/2;
        bool possible=true;
        vector<vector<bool> > visited(m, vector<bool>(n,false));
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(!visited[i][j]){
                    visited[i][j]=true;
                    vector<int> node_x;
                    vector<int> node_y;
                    stack<int> dfs_x;
                    stack<int> dfs_y;
                    dfs_x.push(j);
                    dfs_y.push(i);
                    while(!dfs_x.empty()){
                        int curr_x=dfs_x.top();
                        dfs_x.pop();
                        int curr_y=dfs_y.top();
                        dfs_y.pop();
                        node_x.push_back(curr_x);
                        node_y.push_back(curr_y);

                        if(curr_x>0){
                            if(!visited[curr_y][curr_x-1] && abs(in[curr_y][curr_x]-in[curr_y][curr_x-1])<=mid){
                                visited[curr_y][curr_x-1]=true;
                                dfs_x.push(curr_x-1);
                                dfs_y.push(curr_y);
                            }
                        }

                        if(curr_x<n-1){
                            if(!visited[curr_y][curr_x+1] && abs(in[curr_y][curr_x]-in[curr_y][curr_x+1])<=mid){
                                visited[curr_y][curr_x+1]=true;
                                dfs_x.push(curr_x+1);
                                dfs_y.push(curr_y);
                            }
                        }

                        if(curr_y>0){
                            if(!visited[curr_y-1][curr_x] && abs(in[curr_y][curr_x]-in[curr_y-1][curr_x])<=mid){
                                visited[curr_y-1][curr_x]=true;
                                dfs_x.push(curr_x);
                                dfs_y.push(curr_y-1);
                            }
                        }

                        if(curr_y<m-1){
                            if(!visited[curr_y+1][curr_x] && abs(in[curr_y][curr_x]-in[curr_y+1][curr_x])<=mid){
                                visited[curr_y+1][curr_x]=true;
                                dfs_x.push(curr_x);
                                dfs_y.push(curr_y+1);
                            }
                        }
                    }

                    int curr_waypoints=0;
                    for(int p=0; p<node_x.size(); p++){
                        int x_curr=node_x[p];
                        int y_curr=node_y[p];
                        if(waypoint[y_curr][x_curr]==1){
                            curr_waypoints++;
                        }
                    }

                    if(curr_waypoints==num_waypoints){
                        possible=true;
                        i=m;
                        j=n;
                        break;
                    }else if(curr_waypoints>0){
                        possible=false;
                        i=m;
                        j=n;
                        break;
                    }
                }
            }
        }

        if(possible){
            r=mid-1;
            out=min(out, mid);
        }else{
            l=mid+1;
        }
    }

    cout<<out<<"\n";





}
