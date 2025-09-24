//https://usaco.org/index.php?page=viewproblem2&cpid=863

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("teamwork.in", "r", stdin);
    freopen("teamwork.out", "w", stdout);

    int n;
    int k;
    cin>>n>>k;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }
    vector<int> dp(n, 0);
    dp[0]=in[0];
    int maximum=0;
    for(int i=1; i<n; i++){
        maximum=0;
        for(int j=i; j>=max(i-k+1, 0); j--){
            maximum=max(maximum, in[j]);
            if(j>0){
                dp[i]=max(dp[i], dp[j-1]+(i-j+1)*maximum);
            }else{
                dp[i]=max(dp[i], (i-j+1)*maximum);
            }
            
        }
    }

    cout<<dp[n-1]<<"\n";
    

}
