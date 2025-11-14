#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        int m;
        cin>>m;
        vector<vector<int> > adj(n);
        vector<pair<int, int>> edges;

        for(int j=0; j<m; j++){
            int a;
            int b;
            cin>>a>>b;
            a--;
            b--;
            adj[a].push_back(b);
            adj[b].push_back(a);
            if(b<a){
                swap(a,b);
            }
            edges.push_back({a,b});
        }

        bool fully_connected=true;
        int root=0;
        for(int j=0; j<n; j++){
            if(adj[j].size()!=n-1){
                fully_connected=false;
                root=j;
            }
        }

        if(!fully_connected){
            vector<int> out(m);
            //int first_comp=1;
            //int second_comp=2;
            for(int j=0; j<m; j++){
                int a=edges[j].first;
                int b=edges[j].second;
                if(a!=root && b!=root){
                    out[j]=1;
                }else{
                    out[j]=2;
                }
            }

            for(int j=0; j<m; j++){
                if(j<m-1){
                    cout<<out[j]<<" ";
                }else{
                    cout<<out[j]<<"\n";
                }
            }
        }else{
            bool alr=false;
            vector<int> out(m);
            //int first_comp=1;
            //int second_comp=2;
            for(int j=0; j<m; j++){
                int a=edges[j].first;
                int b=edges[j].second;
                if(a!=root && b!=root){
                    if(!alr){
                        out[j]=3;
                        alr=true;
                    }else{
                        out[j]=1;
                    }
                }else{
                    out[j]=2;
                }
            }

            for(int j=0; j<m; j++){
                if(j<m-1){
                    cout<<out[j]<<" ";
                }else{
                    cout<<out[j]<<"\n";
                }
            }
        }
    }
    
}

