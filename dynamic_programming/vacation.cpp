#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	//vacation atcoder
    int n;
    cin>>n;
    vector<vector<int> > plans(n,vector<int>(3,0));
    for(int i=0; i<n; i++){
        int a,b,c;
        cin>>a>>b>>c;
        plans[i][0]=a;
        plans[i][1]=b;
        plans[i][2]=c;
    }

    vector<vector<long long> > dp(n, vector<long long>(3,0));
    dp[0][0]=plans[0][0];
    dp[0][1]=plans[0][1];
    dp[0][2]=plans[0][2];

    for(int i=1; i<n; i++){
        dp[i][0]=plans[i][0]+max(dp[i-1][1], dp[i-1][2]);
        dp[i][1]=plans[i][1]+max(dp[i-1][0], dp[i-1][2]);
        dp[i][2]=plans[i][2]+max(dp[i-1][0], dp[i-1][1]);
    }

    long long out=0;
    out=max(dp[n-1][0], dp[n-1][1]);
    out=max(out, dp[n-1][2]);

    cout<<out<<"\n";




}