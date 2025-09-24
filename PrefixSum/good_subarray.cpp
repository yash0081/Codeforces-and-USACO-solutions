//https://codeforces.com/contest/1398/problem/C

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int t;
	cin >> t;
	for(int i=0; i<t; i++){
	    int n;
	    cin>>n;
	    string in;
	    cin>>in;
	    
	    vector<int> nums;
	    for(int k=0; k<n; k++){
	        nums.push_back(in[k]-'0');
	    }

        long long prefix[n+1];
        prefix[0]=0;
        for(int k=1; k<=n; k++){
            prefix[k]=prefix[k-1]+nums[k-1];
        }

        long long out=0;
        map<int, int> diff;
        for(int k=1; k<=n; k++){
            int prefix1=prefix[k-1]-(k-1);
            if(diff.find(prefix1)!=diff.end()){
                diff[prefix1]++;
            }else{
                diff[prefix1]=1;
            }

            int prefix2=prefix[k]-k;
            if(diff.find(prefix2)!=diff.end()){
                out+=diff[prefix2];
            }
        }

        cout<<out<<"\n";


	}
}