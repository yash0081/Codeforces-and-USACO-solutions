#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int k;
        vector<int> out(n);
        out[n-1]=n-1;
        out[n-2]=n;
        for(int j=0; j<n-2; j++){
            if(k%2==0){
                out[j]=n-1;
            }else{
                out[j]=n;
            }
        }

        for(int j=0; j<n; j++){
            cout<<out[j]<<" ";
        }

        cout<<"\n";
    }

    

  
}