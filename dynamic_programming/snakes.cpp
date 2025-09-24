//https://usaco.org/index.php?page=viewproblem2&cpid=945

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("snakes.in", "r", stdin);
    freopen("snakes.out", "w", stdout);

    int n;
    int k;
    cin>>n>>k;
    vector<long long> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    vector<vector<long long> > dp(n, vector<long long>(k+1, 1e9));
    long long sum=0;
    long long maximum=0;
    for(int i=0; i<n; i++){
        sum+=in[i];
        maximum=max(maximum, in[i]);
        dp[i][0]=(i+1)*maximum-sum;
    }

    for(int i=1; i<n; i++){
        for(int l=min(k, i); l>=1; l--){
            maximum=0;
            sum=0;
            for(int j=i; j>=l; j--){
                maximum=max(maximum, in[j]);
                sum+=in[j];
                dp[i][l]=min(dp[i][l], dp[j-1][l-1]+(i-j+1)*maximum-sum);
            }
        }
    }

    cout<<dp[n-1][k]<<"\n";



}
