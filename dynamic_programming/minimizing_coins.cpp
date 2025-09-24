//https://cses.fi/problemset/task/1634

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int x;
    cin>>n>>x;
    vector<int> dp(x+1, 1e9);
    dp[0]=0;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    for(int i=1; i<=x; i++){
        for(int j=0; j<n; j++){
            if(i-in[j]>=0){
                dp[i]=min(dp[i], 1+dp[i-in[j]]);
            }
        }
    }

    if(dp[x]==1e9){
        cout<<-1<<"\n";
    }else{
        cout<<dp[x]<<"\n";
    }
}
