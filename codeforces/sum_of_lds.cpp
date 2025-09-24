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
        vector<int> parity(n-1);
        for(int j=0; j<n-1; j++){
            if(in[j]>in[j+1]){
                parity[j]=0;
            }else{
                parity[j]=1;
            }
        }

        vector<long long> pref(n-1);
        long long prev=0;
        for(int j=0; j<n-1; j++){
            pref[j]=prev;
            if(parity[j]==1){
                pref[j]++;
            }
            prev=pref[j];
        }

        vector<long long> backward(n-1);
        prev=0;
        for(int j=n-2; j>=0; j--){
            backward[j]=prev;
            backward[j]+=pref[j];
            prev=backward[j];
        }

        long long out=0;
        for(int j=0; j<n-1; j++){
            out+=(backward[j]-pref[j]*(n-j))+(n-j);
        }

        cout<<out<<"\n";
    }

}
