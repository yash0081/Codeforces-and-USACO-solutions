#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int m;
    cin>>n>>m;
    vector<vector<int> > adj(n);
    for(int i=0; i<m; i++){
        int a;
        int b;
        cin>>a>>b;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    vector<int> distances(n, n+1);
    vector<int> last(n, 0);
    distances[0]=0;
    queue<int> heap;
    heap.push(0);
    int curr_node;
    while(!heap.empty()){
        curr_node=heap.front();
        heap.pop();
        for(int i=0; i<adj[curr_node].size(); i++){
            if(distances[adj[curr_node][i]]>1+distances[curr_node]){
                heap.push(adj[curr_node][i]);
                distances[adj[curr_node][i]]=distances[curr_node]+1;
                last[adj[curr_node][i]]=curr_node;
            }
        }
    }

    if(distances[n-1]==n+1){
        cout<<"IMPOSSIBLE"<<"\n";
    }else{
        cout<<distances[n-1]+1<<"\n";
        stack<int> adder;
        curr_node=n-1;
        while(curr_node!=0){
            adder.push(curr_node);
            curr_node=last[curr_node];
        }

        cout<<1<<" ";
        while(adder.size()>1){
            curr_node=adder.top();
            adder.pop();
            cout<<curr_node+1<<" ";
        }

        curr_node=adder.top();
        adder.pop();
        cout<<curr_node+1<<"\n";
    }
    
}

