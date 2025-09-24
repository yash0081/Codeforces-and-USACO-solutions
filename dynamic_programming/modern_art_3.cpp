//https://usaco.org/index.php?page=viewproblem2&cpid=1114

#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    vector<vector<int> > dp(n, vector<int>(n, n));
    for(int i=0; i<n; i++){
        dp[i][i]=1;
    }

    //s is subarray size
    for(int s=2; s<=n; s++){
        for(int l=0; l<=n-s; l++){
            for(int r=l+1; r<l+s; r++){
                if(r==l+1){
                    if(in[l]==in[r] || in[l]==in[l+s-1]){
                        dp[l][l+s-1]=min(dp[l][l+s-1], dp[r][l+s-1]);
                    }else{
                        dp[l][l+s-1]=min(dp[l][l+s-1],dp[l][r-1]+dp[r][l+s-1]);
                    }
                }else if(r==l+s-1){
                    if(in[l]==in[r] || in[r-1]==in[r]){
                        dp[l][l+s-1]=min(dp[l][l+s-1], dp[l][r-1]);
                    }else{
                        dp[l][l+s-1]=min(dp[l][l+s-1], dp[l][r-1]+dp[r][l+s-1]);
                    }
                }else{
                    dp[l][l+s-1]=min(dp[l][l+s-1], dp[l][r-1]+dp[r][l+s-1]);
                }
            }
        }
    }

    cout<<dp[0][n-1]<<"\n";




    
}

