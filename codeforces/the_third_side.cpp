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
        for(int i=0; i<n; i++){
            int curr;
            cin>>curr;
            in[i]=curr;
        }

        sort(in.begin(), in.end());
        if(n==1){
            cout<<in[0]<<"\n";
        }else{
            long long currSide=in[n-1]+in[n-2]-1;
            for(int j=n-3; j>=0; j--){
                currSide=currSide+in[j]-1;
            }
            cout<<currSide<<"\n";
        }

 
    }

    return 0;

 
}