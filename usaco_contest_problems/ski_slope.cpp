#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<int> > adj(n+1);
    map<pair<int, int>, int> edges;
    map<pair<int, int>, int> difficulty;
    for(int i=2; i<=n; i++){
        int p;
        int d;
        int e;
        cin>>p>>d>>e;
        adj[i].push_back(p);
        adj[p].push_back(i);
        edges[{p,i}]=e;
        difficulty[{p,i}]=d;
    }

    int m;
    cin>>m;
    for(int i=0; i<m; i++){
        long long out=0;
        int s;
        int c;
        cin>>s>>c;
        queue<int> nodes;
        queue<int> above;
        queue<long long> sum;
        queue<int> parent;
        nodes.push(1);
        parent.push(1);
        above.push(0);
        sum.push(0);
        while(!nodes.empty()){
            int curr_node=nodes.front();
            int curr_parent=parent.front();
            long long curr_sum=sum.front();
            int curr_above=above.front();

            out=max(out, curr_sum);

            nodes.pop();
            parent.pop();
            sum.pop();
            above.pop();
            
            int curr_above_copy=curr_above;
            for(int j=0; j<adj[curr_node].size(); j++){
                curr_above_copy=curr_above;
                if(adj[curr_node][j]!=curr_parent){
                    if(difficulty[{curr_node, adj[curr_node][j]}]>s){
                        curr_above_copy++;
                    }

                    if(curr_above_copy<=c){
                        nodes.push(adj[curr_node][j]);
                        parent.push(curr_node);
                        above.push(curr_above_copy);
                        sum.push(curr_sum+edges[{curr_node, adj[curr_node][j]}]);
                    }
                }
            }
            
            
            
        }

        cout<<out<<"\n";

    }




    
}

