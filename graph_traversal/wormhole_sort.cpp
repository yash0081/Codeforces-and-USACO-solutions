//https://usaco.org/index.php?page=viewproblem2&cpid=992

#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("wormsort.in", "r", stdin);
    freopen("wormsort.out", "w", stdout);

    int n;
    int m;
    cin>>n>>m;
    bool displaced=false;
    vector<int> cows(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        cows[i]=curr;
        if(curr!=i+1){
            displaced=true;
        }
    }

    vector<pair<pair<int, int>, long long> > wormholes;
    for(int i=0; i<m; i++){
        int a;
        int b;
        long long w;
        cin>>a>>b>>w;
        wormholes.push_back({{a, b}, w});
    }

    sort(wormholes.begin(), wormholes.end(), [](auto &a, auto &b){
        return a.second>b.second;
    });

    if(!displaced){
        cout<<-1<<"\n";
    }else{
        //coloring nodes
        vector<int> colors(n,0);
        int curr_color=1;
        int curr_length=0;

        map<int, int> color_lengths;

        for(int i=0; i<n; i++){
            if(colors[i]==0){
                int curr_node=i;
                while(colors[curr_node]==0){
                    colors[curr_node]=curr_color;
                    curr_node=cows[curr_node]-1;
                    curr_length++;
                }
                color_lengths[curr_color]=curr_length;
                curr_color++;
                curr_length=0;
            }
        }

        //binary search
        int out=1;
        int l=0;
        int r=m-1;
        while(l<=r){
            int mid=l+(r-l)/2;
            //create adj list
            vector<vector<int> > adj(n);
            for(int i=mid; i<m; i++){
                int a=wormholes[i].first.first;
                int b=wormholes[i].first.second;
                adj[a-1].push_back(b-1);
                adj[b-1].push_back(a-1);
            }

            bool possible=true;
            //dfs
            vector<bool> visited(n, false);
            for(int i=0; i<n; i++){
                if(!visited[i]){
                    vector<int> list;
                    stack<int> dfs;
                    dfs.push(i);
                    while(!(dfs.empty())){
                        int curr_pos=dfs.top();
                        dfs.pop();
                        list.push_back(curr_pos);
                        for(int j=0; j<adj[curr_pos].size(); j++){
                            int adj_node=adj[curr_pos][j];
                            if(!visited[adj_node]){
                                dfs.push(adj_node);
                                visited[adj_node]=true;
                            }
                        }
                    }

                    //now that we have list, check position coloring
                    map<int, int> curr_color_lengths;
                    for(int j=0; j<list.size(); j++){
                        int curr_color=colors[list[j]];
                        curr_color_lengths[curr_color]++;
                    }

                    for(const auto& entry: curr_color_lengths){
                        int color=entry.first;
                        int length=entry.second;

                        if(length!=color_lengths[color]){
                            possible=false;
                            break;
                        }
                    }
                }
            }

            if(possible){
                out=max(out, mid);
                l=mid+1;
            }else{
                r=mid-1;
            }
        }

        cout<<wormholes[out].second<<"\n";
    }

}
