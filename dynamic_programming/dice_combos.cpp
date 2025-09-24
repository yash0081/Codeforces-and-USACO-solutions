//https://cses.fi/problemset/task/1633

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<long long> sums(n+1, 0);
    sums[0]=1;
    for(int i=1; i<=n; i++){
        for(int j=1; j<=6; j++){
            if(i-j>=0){
                sums[i]+=(sums[i-j]%1000000007);
                sums[i]=sums[i]%1000000007;
            }
        }
        
    }

    cout<<sums[n]<<"\n";
}
