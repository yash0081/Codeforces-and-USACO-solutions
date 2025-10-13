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
        for(int j=0; j<n; j++){
            cin>>in[j];
        }

        long long distinct=1;
        vector<long long> out(n);
        out[0]=1;
        for(int j=1; j<n; j++){
            long long diff=in[j]-in[j-1];
            if(diff==j+1){
                out[j]=distinct+1;
                distinct++;
            }else{
                out[j]=out[j-diff];
            }
        }

        for(int j=0; j<n; j++){
            if(j<n-1){
                cout<<out[j]<<" ";
            }else{
                cout<<out[j]<<"\n";
            }
        }


    }
    
}

