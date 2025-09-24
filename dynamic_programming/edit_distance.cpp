//https://cses.fi/problemset/task/1639

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    string one;
    string two;
    cin>>one>>two;
    int n=one.length();
    int m=two.length();
    vector<vector<int> > dp(n+1, vector<int>(m+1, 1e9));
    for(int i=0; i<=n; i++){
        dp[i][0]=i;
    }

    for(int i=0; i<=m; i++){
        dp[0][i]=i;
    }

    int adder=0;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=m; j++){
            adder=1;
            if(one[i-1]==two[j-1]){
                adder=0;
            }

            dp[i][j]=min(dp[i][j], dp[i-1][j-1]+adder);
            dp[i][j]=min(dp[i][j], dp[i][j-1]+1);
            dp[i][j]=min(dp[i][j], dp[i-1][j]+1);
        }
    }

    cout<<dp[n][m]<<"\n";
}
