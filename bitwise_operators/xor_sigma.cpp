//https://atcoder.jp/contests/abc365/tasks/abc365_e

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<long long> in(n);
    for(int i=0; i<n; i++){
        long long curr;
        cin>>curr;
        in[i]=curr;
    }

    long long out=0;
    
    for(int i=0; i<=31; i++){

        vector<long long> in1(n);
        for(int j=0; j<n; j++){
            if(in[j] & (1<<i)){
                in1[j]=1;
            }else{
                in1[j]=0;
            }
        }

        vector<long long> pref_xor(n+1, 0);
        for(int j=1; j<=n; j++){
            pref_xor[j]=pref_xor[j-1]^in1[j-1];
        }

        vector<long long> zero_pref(n+1, 0);
        zero_pref[0]=1;
        vector<long long> one_pref(n+1, 0);
        for(int j=1; j<=n; j++){
            zero_pref[j]=zero_pref[j-1];
            one_pref[j]=one_pref[j-1];
            if(pref_xor[j]==0){
                zero_pref[j]++;
            }else{
                one_pref[j]++;
            }
        }

        for(int j=2; j<=n; j++){
            if(pref_xor[j]==1){
                out+=zero_pref[j-2]*(1LL << i);
            }else{
                out+=one_pref[j-2]*(1LL << i);
            }
        }
    }

    cout<<out<<"\n";






}
