//https://cses.fi/problemset/task/1682

#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int m;
    cin>>n>>m;
    vector<vector<int> > adj1(n+1); //u->v
    vector<vector<int> > adj2(n+1); //v->u

    for(int i=0; i<m; i++){
        int a;
        int b;
        cin>>a>>b;
        adj1[a].push_back(b);
        adj2[b].push_back(a);
    }

    vector<bool> visited1(n+1, false);
    vector<bool> visited2(n+1, false);

    stack<int> dfs;
    dfs.push(1);
    visited1[1]=true;
    while(!(dfs.empty())){
        int curr=dfs.top();
        dfs.pop();
        for(int i=0; i<adj1[curr].size(); i++){
            if(visited1[adj1[curr][i]]==false){
                visited1[adj1[curr][i]]=true;
                dfs.push(adj1[curr][i]);
                //cout<<"DFS "<<curr<<" "<<adj1[curr][i]<<"\n";
            }
        }
    }
    //cout<<"NEXT"<<"\n";
    bool possible=true;
    for(int i=1; i<=n; i++){
        if(visited1[i]==false){
            cout<<"NO"<<"\n";
            cout<<1<<" "<<i<<"\n";
            possible=false;
            break;
        }
    }
    if(possible){
        stack<int> dfs2;
        dfs2.push(1);
        visited2[1]=true;
        while(!(dfs2.empty())){
            int curr2=dfs2.top();
            dfs2.pop();
            for(int i=0; i<adj2[curr2].size(); i++){
                if(visited2[adj2[curr2][i]]==false){
                    visited2[adj2[curr2][i]]=true;
                    dfs2.push(adj2[curr2][i]);
                    //cout<<"DFS "<<curr2<<" "<<adj2[curr2][i]<<"\n";
                }
            }
        }

        bool possible2=true;
        for(int i=1; i<=n; i++){
            if(visited2[i]==false){
                cout<<"NO"<<"\n";
                cout<<i<<" "<<1<<"\n";
                possible2=false;
                break;
            }
        }

        if(possible2){
            cout<<"YES"<<"\n";
        }

    }

    



    

    



}
