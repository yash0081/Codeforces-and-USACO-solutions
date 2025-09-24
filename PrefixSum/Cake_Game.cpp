//https://usaco.org/index.php?page=viewproblem2&cpid=1446

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<long long> in(n);
        long long total=0;
        for(int j=0; j<n; j++){
            cin>>in[j];
            total+=in[j];
        }

        vector<long long> l_prefix(n+1,0);
        vector<long long> r_prefix(n+1,0);

        for(int j=1; j<=n; j++){
            l_prefix[j]=l_prefix[j-1]+in[j-1];
        }

        for(int j=n-1; j>=0; j--){
            r_prefix[j]=r_prefix[j+1]+in[j];
        }

        long long elsie=0;
        for(int j=0; j<n/2; j++){
            elsie=max(elsie, l_prefix[j]+r_prefix[n/2+j+1]);
        }

        long long bessie=total-elsie;
        cout<<bessie<<" "<<elsie<<"\n";

    }

}

