//https://usaco.org/index.php?page=viewproblem2&cpid=895

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("perimeter.in", "r", stdin);
    freopen("perimeter.out", "w", stdout);  

    int n;
    cin>>n;
    vector<vector<int> > in(n, vector<int>(n, 0)); //0 for empty 1 for ice cream
    char curr_cell;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>curr_cell;
            if(curr_cell=='#'){
                in[i][j]=1;
            }
        }
    }

    int max_area=0;
    int max_perimeter=INT_MAX;
    int curr_area=0;
    int curr_perimeter=0;

    int curr_x=0;
    int curr_y=0;

    vector<vector<bool> > visited(n, vector<bool>(n, false));
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(!visited[i][j] && in[i][j]==1){
                curr_area=0;
                curr_perimeter=0;

                visited[i][j]=true;
                stack<int> dfs_x;
                stack<int> dfs_y;
                dfs_x.push(j);
                dfs_y.push(i);
                while(!dfs_x.empty()){
                    curr_x=dfs_x.top();
                    dfs_x.pop();
                    curr_y=dfs_y.top();
                    dfs_y.pop();

                    curr_area++;
                    if(curr_x>0){
                        if(in[curr_y][curr_x-1]==1){
                            if(!visited[curr_y][curr_x-1]){
                                dfs_x.push(curr_x-1);
                                dfs_y.push(curr_y);
                                visited[curr_y][curr_x-1]=true;
                            }
                        }else{
                            curr_perimeter++;
                        }
                    }else{
                        curr_perimeter++;
                    }

                    if(curr_x<n-1){
                        if(in[curr_y][curr_x+1]==1){
                            if(!visited[curr_y][curr_x+1]){
                                dfs_x.push(curr_x+1);
                                dfs_y.push(curr_y);
                                visited[curr_y][curr_x+1]=true;
                            }
                        }else{
                            curr_perimeter++;
                        }
                    }else{
                        curr_perimeter++;
                    }

                    if(curr_y>0){
                        if(in[curr_y-1][curr_x]==1){
                            if(!visited[curr_y-1][curr_x]){
                                dfs_x.push(curr_x);
                                dfs_y.push(curr_y-1);
                                visited[curr_y-1][curr_x]=true;
                            }
                        }else{
                            curr_perimeter++;
                        }
                    }else{
                        curr_perimeter++;
                    }

                    if(curr_y<n-1){
                        if(in[curr_y+1][curr_x]==1){
                            if(!visited[curr_y+1][curr_x]){
                                dfs_x.push(curr_x);
                                dfs_y.push(curr_y+1);
                                visited[curr_y+1][curr_x]=true;
                            }
                        }else{
                            curr_perimeter++;
                        }
                    }else{
                        curr_perimeter++;
                    }
                }

                if(curr_area>max_area){
                    max_area=curr_area;
                    max_perimeter=curr_perimeter;
                }else if(curr_area==max_area){
                    max_perimeter=min(max_perimeter, curr_perimeter);
                }
            }
        }
    }

    cout<<max_area<<" "<<max_perimeter<<"\n";



}
