//https://usaco.org/index.php?page=viewproblem2&cpid=836

#include <bits/stdc++.h>
using namespace std;

struct hash_pair {
    size_t operator()(const pair<int, int>& p) const {
        return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
    }
};

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("multimoo.in", "r", stdin);
    //freopen("multimoo.out", "w", stdout);  

    int n;
    cin>>n;
    vector<vector<int> > field(n, vector<int>(n, 0));
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            field[i][j]=curr;
        }
    }

    vector<int> areas;
    areas.push_back(0);

    vector<int> component_num;
    component_num.push_back(0);

    vector<vector<int> > components(n, vector<int>(n,0));
    //first floodfill
    int out1=0;
    vector<vector<int> > visited1(n, vector<int>(n, false));
    int curr_component=1;
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(!visited1[i][j]){
                visited1[i][j]=true;
                stack<int> dfs_x;
                stack<int> dfs_y;
                dfs_x.push(j);
                dfs_y.push(i);
                int curr_area=0;
                int curr_color=field[i][j];

                while(!dfs_x.empty()){
                    int curr_x=dfs_x.top();
                    int curr_y=dfs_y.top();
                    curr_area++;
                    components[curr_y][curr_x]=curr_component;
                    dfs_x.pop();
                    dfs_y.pop();

                    if(curr_x>0){
                        if(!visited1[curr_y][curr_x-1] && field[curr_y][curr_x-1]==curr_color){
                            visited1[curr_y][curr_x-1]=true;
                            dfs_x.push(curr_x-1);
                            dfs_y.push(curr_y);
                        }
                    }

                    if(curr_x<n-1){
                        if(!visited1[curr_y][curr_x+1] && field[curr_y][curr_x+1]==curr_color){
                            visited1[curr_y][curr_x+1]=true;
                            dfs_x.push(curr_x+1);
                            dfs_y.push(curr_y);
                        }
                    }

                    if(curr_y>0){
                        if(!visited1[curr_y-1][curr_x] && field[curr_y-1][curr_x]==curr_color){
                            visited1[curr_y-1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y-1);
                        }
                    }

                    if(curr_y<n-1){
                        if(!visited1[curr_y+1][curr_x] && field[curr_y+1][curr_x]==curr_color){
                            visited1[curr_y+1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y+1);
                        }
                    }
                }

                areas.push_back(curr_area);
                curr_component++;
                out1=max(out1, curr_area);
                component_num.push_back(curr_color);
            }
        }
    }

    //second floodfill
    vector<vector<int> > adjList(curr_component);
    vector<vector<bool> > visited2(n, vector<bool>(n, false));
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(!visited2[i][j]){
                visited2[i][j]=true;
                stack<int> dfs_x;
                stack<int> dfs_y;
                dfs_x.push(j);
                dfs_y.push(i);
                int component_curr=components[i][j];
                int curr_color=field[i][j];
                set<int> adj_components;
                while(!dfs_x.empty()){
                    int curr_x=dfs_x.top();
                    int curr_y=dfs_y.top();
                    dfs_x.pop();
                    dfs_y.pop();

                    if(curr_x>0){
                        if(!visited2[curr_y][curr_x-1] && field[curr_y][curr_x-1]==curr_color){
                            visited2[curr_y][curr_x-1]=true;
                            dfs_x.push(curr_x-1);
                            dfs_y.push(curr_y);
                        }else if(components[curr_y][curr_x-1]!=component_curr){
                           adj_components.insert(components[curr_y][curr_x-1]);
                        }
                    }

                    if(curr_x<n-1){
                        if(!visited2[curr_y][curr_x+1] && field[curr_y][curr_x+1]==curr_color){
                            visited2[curr_y][curr_x+1]=true;
                            dfs_x.push(curr_x+1);
                            dfs_y.push(curr_y);
                        }else if(components[curr_y][curr_x+1]!=component_curr){
                            adj_components.insert(components[curr_y][curr_x+1]);
                        }
                    }

                    if(curr_y>0){
                        if(!visited2[curr_y-1][curr_x] && field[curr_y-1][curr_x]==curr_color){
                            visited2[curr_y-1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y-1);
                        }else if(components[curr_y-1][curr_x]!=component_curr){
                            adj_components.insert(components[curr_y-1][curr_x]);
                        }
                    }

                    if(curr_y<n-1){
                        if(!visited2[curr_y+1][curr_x] && field[curr_y+1][curr_x]==curr_color){
                            visited2[curr_y+1][curr_x]=true;
                            dfs_x.push(curr_x);
                            dfs_y.push(curr_y+1);
                        }else if(components[curr_y+1][curr_x]!=component_curr){
                            adj_components.insert(components[curr_y+1][curr_x]);
                        }
                    }
                }

                for(int a: adj_components){
                    adjList[component_curr].push_back(a);
                }

            }
        }
    }

    //adj list created
    int out2=0;
    int max_color1=0;
    int max_color2=0;
    unordered_set<pair<int, int>, hash_pair> map;
    for(int i=1; i<adjList.size(); i++){
        for(int j=0; j<adjList[i].size(); j++){
            int a=i;
            int b=adjList[i][j];
            if(a>b){
                swap(a,b);
            }

            if(map.find({a,b})==map.end()){
                map.insert({a,b});
                int color1=component_num[a];
                int color2=component_num[b];

                stack<int> dfs_color;
                int area1=areas[a];
                vector<bool> visited(curr_component, false);
                visited[a]=true;

                for(int c=0; c<adjList[a].size(); c++){
                    if(component_num[adjList[a][c]]==color1 || component_num[adjList[a][c]]==color2){
                        dfs_color.push(adjList[a][c]);
                        visited[adjList[a][c]]=true;
                    }
                }

                int area2=0;
                while(!dfs_color.empty()){
                    int component_curr=dfs_color.top();
                    dfs_color.pop();
                    area2+=areas[component_curr];
                    for(int d=0; d<adjList[component_curr].size(); d++){
                        if(!visited[adjList[component_curr][d]]){
                            if(component_num[adjList[component_curr][d]]==color1 || component_num[adjList[component_curr][d]]==color2){
                                dfs_color.push(adjList[component_curr][d]);
                                visited[adjList[component_curr][d]]=true;
                            }
                        }
                    }
                }
    
                if(area1+area2>out2){
                    out2=area1+area2;
                    max_color2=color2;
                    max_color1=color1;
                }
                //out2=max(out2, area1+area2);
            }
            
        }
    }

    cout<<out1<<"\n";
    cout<<out2<<"\n";
    //cout<<max_color1<<" "<<max_color2<<"\n";


    
    
    




}
