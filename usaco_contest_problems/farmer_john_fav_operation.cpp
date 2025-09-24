#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int m;
        cin>>n>>m;
        vector<long long> in(n);
        for(int j=0; j<n; j++){
            cin>>in[j];
            in[j]=in[j]%m;
        }

        sort(in.begin(), in.end());
        vector<long long> arr;
        for(int j=0; j<n; j++){
            arr.push_back(in[j]);
            arr.push_back(in[j]+m);
        }

        sort(arr.begin(), arr.end());
        vector<long long> prefix(2*n+1, 0);
        for(int j=1; j<=2*n; j++){
            prefix[j]=prefix[j-1]+arr[j-1];
        }

        long long out=1000000000000000000;
        
        for(int j=1; j<=n; j++){
            if((prefix[j+n-1]-prefix[j+n-1-(n/2)])-(prefix[j+n/2-1]-prefix[j-1])<out){
                out=(prefix[j+n-1]-prefix[j+n-1-(n/2)])-(prefix[j+n/2-1]-prefix[j-1]);
            }
           
        }

        cout<<out<<"\n";
    }
    


}

