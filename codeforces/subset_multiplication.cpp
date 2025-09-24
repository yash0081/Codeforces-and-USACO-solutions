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
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }
        int out=1;
        for(int j=0; j<n-1; j++){
            if(in[j]>in[j+1]){
                int curr=in[j]/in[j+1];
                out=max(out, curr);
            }
        }

        cout<<out<<"\n";
    }


}
