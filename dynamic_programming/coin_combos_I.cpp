//https://cses.fi/problemset/task/1635

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int x;
    cin>>n>>x;
    vector<long long> dp(x+1, 0);
    dp[0]=1;
    vector<long long> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    for(int i=1; i<=x; i++){
        for(int j=0; j<n; j++){
            if(i>=in[j]){
                dp[i]+=(dp[i-in[j]])%1000000007;
                dp[i]=dp[i]%1000000007;
            }
        }
    }

    cout<<dp[x]<<"\n";
}
