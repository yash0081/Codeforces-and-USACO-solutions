//https://atcoder.jp/contests/dp/tasks/dp_a

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        cin>>in[i];
    }

    vector<int> out(n);
    out[0]=0;
    out[1]=abs(in[1]-in[0]);
    for(int i=2; i<n; i++){
        out[i]=min(out[i-2]+abs(in[i]-in[i-2]), out[i-1]+abs(in[i]-in[i-1]));
    }

    cout<<out[n-1]<<"\n";
}
