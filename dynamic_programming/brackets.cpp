//https://www.codechef.com/INOIPRAC/problems/INOI1602

#include <bits/stdc++.h>
using namespace std;

//typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int k;
    cin>>n>>k;
    vector<int> in(n);
    vector<long long> vals(n);
    for(int i=0; i<n; i++){
        cin>>vals[i];
    }

    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    vector<vector<long long> > dp(n+1, vector<long long>(n+1, 0));

    for(int i=0; i<n-1; i++){
        if(in[i]+k==in[i+1]){
            dp[i][i+1]=max(dp[i][i+1], vals[i]+vals[i+1]);
        }
    }

    for(int size=3; size<=n; size++){
        for(int i=0; i<=n-size; i++){
            for(int j=i; j<i+size; j++){
                if(i==0 && j==0){
                    dp[i][i+size-1]=max(dp[i][i+size-1], dp[i+1][i+size-1]);
                }else{
                    if(in[i]+k==in[j]){
                        dp[i][i+size-1]=max(dp[i][i+size-1], dp[i+1][j-1]+max(0LL, vals[i]+vals[j])+dp[j+1][i+size-1]);
                    }else{
                        dp[i][i+size-1]=max(dp[i][i+size-1], dp[i+1][j-1]+dp[j+1][i+size-1]);
                    }
                }
            }
        }
    }

    cout<<dp[0][n-1]<<"\n";




    
}

