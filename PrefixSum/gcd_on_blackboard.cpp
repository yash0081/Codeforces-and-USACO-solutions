//https://atcoder.jp/contests/abc125/tasks/abc125_c

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int n;
    cin>>n;

    int nums[n];
    for(int i=0; i<n; i++){
        int in;
        cin>>in;
        nums[i]=in;
    }

    int before[n];
    int after[n];

    int prev=nums[0];

    for(int i=0; i<n; i++){
        before[i]=gcd(prev, nums[i]);
        prev=before[i];
    }
    
    prev=nums[n-1];
    for(int i=n-1; i>=0; i--){
        after[i]=gcd(prev, nums[i]);
        prev=after[i];
    }

    int maximum=1;
    for(int i=0; i<n; i++){
        if(i==0){
            maximum=max(maximum, after[1]);
        }else if(i==n-1){
            maximum=max(maximum, before[n-2]);
        }else{
            maximum=max(maximum, gcd(before[i-1], after[i+1]));
        }
    }

    cout<<maximum<<"\n";


}