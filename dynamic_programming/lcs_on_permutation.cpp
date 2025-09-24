//https://codeforces.com/gym/102951/problem/C

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> in1(n);
    vector<int> in2(n);
    for(int i=0; i<n; i++){
        cin>>in1[i];
        in1[i]--;
    }

    for(int i=0; i<n; i++){
        cin>>in2[i];
        in2[i]--;
    }

    vector<int> value(n, 0);
    for(int i=0; i<n; i++){
        value[in1[i]]=i;
    }

    vector<int> dp;
    int l=0;
    int r=dp.size()-1;
    int mid=0;
    int firstLocation=dp.size();
    int curr=0;
    bool possible=true;
    for(int i=0; i<n; i++){
        curr=value[in2[i]];
        l=0;
        r=dp.size()-1;
        possible=false;
        firstLocation=dp.size();
        while(l<=r){
            mid=l+(r-l)/2;
            if(dp[mid]>=curr){
                possible=true;
                firstLocation=min(firstLocation, mid);
                r=mid-1;
            }else{
                l=mid+1;
            }
        }

        if(possible){
            dp[firstLocation]=curr;
        }else{
            dp.push_back(curr);
        }
    }

    cout<<dp.size()<<"\n";

}

