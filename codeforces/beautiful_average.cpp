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
        vector<int> in(n);
        int maximum=0;
        for(int j=0; j<n; j++){
            cin>>in[j];
            maximum=max(maximum, in[j]);
        }

        cout<<maximum<<"\n";
        
    }
}

