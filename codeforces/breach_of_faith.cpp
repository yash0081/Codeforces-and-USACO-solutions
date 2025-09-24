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
        vector<long long> in(2*n);
        for(int j=0; j<2*n; j++){
            long long curr;
            cin>>curr;
            in[j]=curr;
        }

        sort(in.begin(), in.end());

        long long sum=0;
        for(int j=0; j<2*n-2; j+=2){
            sum+=in[j+1]-in[j];
        }

        cout<<in[2*n-1]<<" "<< in[2*n-1]+in[2*n-2]-sum<<" "<<in[2*n-2]<<" ";
        for(int j=2*n-3; j>=0; j--){
            cout<<in[j]<<" ";
        }
        cout<<"\n";



        

        


    }

    

  
}