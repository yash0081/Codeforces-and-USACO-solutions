#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    //freopen("pcb.in", "r", stdin);
    //freopen("pcb.out", "w", stdout);

    int n;
    cin>>n;
    vector<pair<int, int> > in(n);
    for(int i=0; i<n; i++){
        int a;
        int b;
        cin>>a>>b;
        in[i]={a,b};
    }

    sort(in.begin(), in.end());
    vector<int> dp;
    //backward
    int l=0;
    int r=dp.size()-1;
    int mid=0;
    bool possible=true;
    int layerLocation=0;
    for(int i=0; i<n; i++){
        int curr=in[i].second;
        l=0;
        r=dp.size()-1;
        possible=false;
        layerLocation=dp.size();
        while(l<=r){
            mid=l+(r-l)/2;
            if(dp[mid]<curr){
                possible=true;
                r=mid-1;
                layerLocation=min(layerLocation, mid);
            }else{
                l=mid+1;
            }
        }

        if(possible){
            dp[layerLocation]=curr;
        }else{
            dp.push_back(curr);
        }
    }

    cout<<dp.size()<<"\n";



}

