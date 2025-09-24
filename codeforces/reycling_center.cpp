#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int c;
        cin>>n>>c;
        vector<int> in(n);
        for(int j=0; j<n; j++){
            cin>>in[j];
        }

        sort(in.begin(), in.end());
        int out=0;
        int multiplier=1;
        for(int j=n-1; j>=0; j--){
            if(c/in[j]>=multiplier){
                multiplier*=2;
            }else{
                out++;
            }
        }

        cout<<out<<"\n";
    }

}
