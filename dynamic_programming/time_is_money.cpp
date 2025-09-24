//https://usaco.org/index.php?page=viewproblem2&cpid=993

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int m;
    int c;
    cin>>n>>m>>c;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    vector<pair<int, int> > adj(m);
    for(int i=0; i<m; i++){
        int a;
        int b;
        cin>>a>>b;
        a--;
        b--;
        adj[i]={a,b};
    }

    vector<int> dp(n, 0);
    vector<int> days(n, 0);
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){

            int first_num=adj[j].first;
            int second_num=adj[j].second;

            //first one
            if(dp[second_num]+in[first_num]-c*(days[second_num]+1)>=dp[first_num]){
                dp[first_num]=dp[second_num]+in[first_num]-c*(days[second_num]+1);
                days[first_num]=days[second_num]+1;
            }

            //second one
            if(dp[first_num]+in[second_num]-c*(days[first_num]+1)>=dp[second_num]){
                dp[second_num]=dp[first_num]+in[second_num]-c*(days[first_num]+1);
                days[second_num]=days[first_num]+1;
            }
        }
    }

    int out=0;
    for(int i=0; i<n; i++){
        out=max(out, dp[i]);
    }

    cout<<out<<"\n";
    

}
