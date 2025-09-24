//https://cses.fi/problemset/task/1636

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int x;
    cin>>n>>x;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }
    sort(in.begin(), in.end());

    vector<int> dp(x+1,0);
    dp[0]=1;
    for(int i=0; i<n; i++){
        for(int j=1; j<=x; j++){
            if(j-in[i]>=0){
                dp[j]+=(dp[j-in[i]])%1000000007;
                dp[j]=dp[j]%1000000007;
            }
        }
    }

    cout<<dp[x]<<"\n";

}
