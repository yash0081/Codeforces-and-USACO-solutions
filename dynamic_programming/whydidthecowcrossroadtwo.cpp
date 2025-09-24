//https://usaco.org/index.php?page=viewproblem2&cpid=718

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("nocross.in", "r", stdin);
    freopen("nocross.out", "w", stdout);

    int n;
    cin>>n;
    vector<int> in1(n);
    vector<int> in2(n);
    for(int i=0; i<n; i++){
        cin>>in1[i];
    }

    for(int i=0; i<n; i++){
        cin>>in2[i];
    }

    vector<vector<int> > dp(n, vector<int>(n, 0));
    int prev=0;
    for(int i=0; i<n; i++){
        if(abs(in1[i]-in2[0])<=4){
            dp[i][0]=1;
        }else{
            dp[i][0]=prev;
        }
        prev=dp[i][0];
    }

    prev=0;
    for(int i=0; i<n; i++){
        if(abs(in1[0]-in2[i])<=4){
            dp[0][i]=1;
        }else{
            dp[0][i]=prev;
        }

        prev=dp[0][i];
    }

    int adder=0;
    for(int i=1; i<n; i++){
        for(int j=1; j<n; j++){
            adder=0;
            if(abs(in1[i]-in2[j])<=4){
                adder=1;
            }
            dp[i][j]=max(dp[i-1][j-1]+adder, dp[i][j-1]);
            dp[i][j]=max(dp[i][j], dp[i-1][j]);
        }
    }

    cout<<dp[n-1][n-1]<<"\n";
}
