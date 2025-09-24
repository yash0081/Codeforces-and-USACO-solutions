//easy

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    freopen("haybales.in", "r", stdin);
    freopen("haybales.out", "w", stdout);

	int n;
    int q;
    cin>>n>>q;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]=curr;
    }

    sort(in.begin(), in.end());

    for(int i=0; i<q; i++){
        int l;
        int r;
        cin>>l>>r;

        cout<<upper_bound(in.begin(), in.end(), r)-lower_bound(in.begin(), in.end(), l)<<"\n";

    }



}
