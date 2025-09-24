#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int q;
    int k;
    cin>>q>>k;
    vector<int> dp(k+1, 0);
    dp[0]=1;
    int sum=0;
    for(int i=0; i<q; i++){
        char sign;
        int x;
        cin>>sign>>x;
        if(sign=='+'){
            for(int i=min(sum, k); i>=0; i--){
                dp[i+x]+=dp[i];
            }
            sum+=x;
            cout<<dp[k]<<"\n";

        }else{
            sum-=x;
            for(int i=min(sum, k); i>=0; i--){
                dp[i+x]-=dp[i];
            }
            cout<<dp[k]<<"\n";
        }
    }
    

}
