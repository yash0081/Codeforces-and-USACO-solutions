//https://usaco.org/index.php?page=viewproblem2&cpid=622

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("cbarn2.in", "r", stdin);
    freopen("cbarn2.out", "w", stdout);

    int n;
    int k;
    cin>>n>>k;
    vector<long long> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    vector<long long> copy(n);
    long long out=1e9;
    for(int i=0; i<n; i++){
        //create copy array
        int count=0;
        int curr_pointer=i;
        while(curr_pointer!=i || count==0){
            copy[count]=in[curr_pointer];
            curr_pointer++;
            if(curr_pointer==n){
                curr_pointer=0;
            }
            count++;
        }


        vector<vector<long long> > dp(n, vector<long long>(k+1, 1e9));
        long long prev=0;
        for(int j=0; j<n; j++){
            dp[j][1]=prev+copy[j]*j;
            prev=dp[j][1];
        }

        out=min(out, dp[n-1][1]);

        for(int j=1; j<n; j++){
            for(int l=min(k, j+1); l>=2; l--){
                long long total=0;
                long long sum=0;
                long long curr=0;
                for(int p=j; p>=l-1; p--){
                    sum+=curr;
                    curr=copy[p];
                    total+=sum;
                    dp[j][l]=min(dp[j][l], dp[p-1][l-1]+total);
                }
            }
        }

        out=min(out, dp[n-1][k]);
    }

    cout<<out<<"\n";




}
