#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int l;
        int r;
        cin>>n>>l>>r;
        vector<int> in(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        while(l>=n){
            l=l/2;
        }

        if(l==0){
            cout<<in[0]<<"\n";
        }else{
            cout<<in[l-1]<<"\n";
        }
    }


    

  
}