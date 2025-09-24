//https://usaco.org/index.php?page=viewproblem2&cpid=740

#include <bits/stdc++.h>
using namespace std;

vector<vector<char> > field(20, vector<char>(20));

struct PCL{
    int i1, j1;
    int i2,j2;

    bool is_inside(PCL other){
        return (i1>=other.i1 && i2<=other.i2 && j1>=other.j1 && j2<=other.j2);
    }
};

bool isPCL(int i, int j, int i1, int j1){
    bool possible=false;
    //flood fill
    vector<vector<bool> > visited(20, vector<bool>(20, false));
    vector<pair<int, int> > components;
    for(int a=i; a<=i1; a++){
        for(int b=j; b<=j1; b++){
            if(!visited[a][b]){
                stack<int> dfs_x;
                stack<int> dfs_y;
                dfs_x.push(b);
                dfs_y.push(a);
                visited[a][b]=true;

                int curr_count=0;
                char currLetter=field[a][b];

                while(!dfs_x.empty()){
                    int curr_x=dfs_x.top();
                    dfs_x.pop();

                    int curr_y=dfs_y.top();
                    dfs_y.pop();

                    curr_count++; //idk why im counting area u dont need to do that
                    if(curr_x>j){
                        if(!visited[curr_y][curr_x-1] && field[curr_y][curr_x-1]==currLetter){
                            visited[curr_y][curr_x-1]=true;
                            dfs_x.push(curr_x-1);
                            dfs_y.push(curr_y);
                        }
                    }

                    if(curr_x<j1){
                        if(!visited[curr_y][curr_x+1] && field[curr_y][curr_x+1]==currLetter){
                            visited[curr_y][curr_x+1]=true;
                            dfs_x.push(curr_x+1);
                            dfs_y.push(curr_y);
                        }
                    }

                    if(curr_y>i){
                        if(!visited[curr_y-1][curr_x] && field[curr_y-1][curr_x]==currLetter){
                            visited[curr_y-1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y-1);
                        }
                    }

                    if(curr_y<i1){
                        if(!visited[curr_y+1][curr_x] && field[curr_y+1][curr_x]==currLetter){
                            visited[curr_y+1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y+1);
                        }
                    }
                }

                components.push_back({currLetter-'A', curr_count});
            }
        }
    }

    map<int, int> occurences;
    for(int a=0; a<components.size(); a++){
        int f=components[a].first;
        int s=components[a].second;
        occurences[f]+=1;
    }

    if(occurences.size()==2){
        vector<int> vals;
        for(auto& kv: occurences){
            vals.push_back(kv.second);
        }
        sort(vals.begin(), vals.end());
        if(vals[0]==1 && vals[1]>=2){
            possible=true;
        }
        return possible;
    }else{
        return possible;
    }

}


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("where.in", "r", stdin);
    freopen("where.out", "w", stdout);  

    int n;
    cin>>n;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            char curr;
            cin>>curr;
            field[i][j]=curr;
        }
    }

    vector<PCL> pcls;

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            for(int i1=i; i1<n; i1++){
                for(int j1=j; j1<n; j1++){
                    if(isPCL(i,j,i1,j1)){
                        pcls.push_back({i, j, i1, j1});
                    }
                }
            }
        }
    }

    int out=0;
    for(int i=0; i<pcls.size(); i++){
        bool valid=true;
        for(int j=0; j<pcls.size(); j++){
            if(i!=j){
                if(pcls[i].is_inside(pcls[j])){
                    valid=false;
                    break;
                }
            }
        }

        if(valid){
            out++;
        }
    }

    cout<<out<<"\n";
    
    
    




}
