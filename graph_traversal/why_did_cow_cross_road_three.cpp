//https://usaco.org/index.php?page=viewproblem2&cpid=716

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("countcross.in", "r", stdin);
    freopen("countcross.out", "w", stdout);  

    int n;
    int k;
    int r;
    cin>>n>>k>>r;
    vector<vector<int> > field(n, vector<int>(n,0));

    //0 for possible 1 for road
    vector<vector<int> > up(n, vector<int>(n,0));
    vector<vector<int> > down(n, vector<int>(n,0));  
    vector<vector<int> > right(n, vector<int>(n,0));  
    vector<vector<int> > left(n, vector<int>(n,0));    
    for(int i=0; i<r; i++){
        int r1;
        int c1;
        int r2;
        int c2;
        cin>>r1>>c1>>r2>>c2;
        r1--;
        r2--;
        c1--;
        c2--;

        if(r1==r2){
            if(c1<c2){
                right[r1][c1]=1;
                left[r2][c2]=1;
            }else if(c1>c2){
                right[r2][c2]=1;
                left[r1][c1]=1;
            }
        }else if(c1==c2){
            if(r1<r2){
                up[r2][c2]=1;
                down[r1][c1]=1;
            }else if(r1>r2){
                down[r2][c2]=1;
                up[r1][c1]=1;
            }
        }
    }
    
    //component check
    vector<vector<bool> > visited(n, vector<bool>(n, false));
    int curr_component=1;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(!visited[i][j]){
                stack<int> dfs_x;
                stack<int> dfs_y;
                dfs_x.push(j);
                dfs_y.push(i);
                visited[i][j]=true;
                while(!dfs_x.empty()){
                    int curr_x=dfs_x.top();
                    int curr_y=dfs_y.top();
                    dfs_x.pop();
                    dfs_y.pop();
                    field[curr_y][curr_x]=curr_component;
                    if(curr_y>0 && up[curr_y][curr_x]==0){
                        if(!visited[curr_y-1][curr_x]){
                            visited[curr_y-1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y-1);
                        }
                    }

                    if(curr_y<n-1 && down[curr_y][curr_x]==0){
                        if(!visited[curr_y+1][curr_x]){
                            visited[curr_y+1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y+1);
                        }
                    }

                    if(curr_x>0 && left[curr_y][curr_x]==0){
                        if(!visited[curr_y][curr_x-1]){
                            visited[curr_y][curr_x-1]=true;
                            dfs_x.push(curr_x-1);
                            dfs_y.push(curr_y);
                        }   
                    }

                    if(curr_x<n-1 && right[curr_y][curr_x]==0){
                        if(!visited[curr_y][curr_x+1]){
                            visited[curr_y][curr_x+1]=true;
                            dfs_x.push(curr_x+1);
                            dfs_y.push(curr_y);
                        }   
                    }
                }

                curr_component++;
            }
        }
    }

    

    vector<int> cow_x(k);
    vector<int> cow_y(k);
    for(int i=0; i<k; i++){
        int r_y;
        int c_x;
        cin>>r_y>>c_x;
        cow_x[i]=c_x-1;
        cow_y[i]=r_y-1;
    }

    int out=0;
    for(int i=0; i<k; i++){
        for(int j=i+1; j<k; j++){
            if(i!=j){
                int cow_x1=cow_x[i];
                int cow_y1=cow_y[i];

                int cow_x2=cow_x[j];
                int cow_y2=cow_y[j];

                if(field[cow_y1][cow_x1]!=field[cow_y2][cow_x2]){
                    out++;
                }
            }

        }
    }

    /*
    cout<<"\n";
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cout<<field[i][j];
        }
        cout<<"\n";
    }
    
    */
    

    cout<<out<<"\n";
    




}
