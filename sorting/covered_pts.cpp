#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    vector<pair<long long, long long>> segments(n);
    map<long long, int> in;

    for(int i=0; i<n; i++){
        long long l;
        long long r;
        cin>>l>>r;
        segments[i].first=l;
        segments[i].second=r;

        in[l]+=1;
        in[r+1]-=1;
    }

    map<long long, long long> sums;
    long long last=0;
    for(auto &[key, value]:in){
        sums[key]=value+last;
        last=sums[key];
    }


    vector<long long> ks(n+1,0);
    long long lastkey=sums.rbegin()->first;
    for(auto it=sums.rbegin(); it!=sums.rend(); ++it) {
        long long keycopy=it->first;
        long long valuecopy=it->second;
  
        ks[valuecopy]+=lastkey-keycopy;
        lastkey=keycopy;
    }
    

    for(int i=1; i<=n; i++){
        cout<<ks[i]<<" ";
    }

    cout<<"\n";











}