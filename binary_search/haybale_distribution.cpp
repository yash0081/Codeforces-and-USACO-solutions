//https://usaco.org/index.php?page=viewproblem2&cpid=1355

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> in(n);

    vector<int> freq(1e6+1);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]=curr;
        freq[curr]++;
    }

    sort(in.begin(), in.end());

    //precompute a and b values
    vector<long long> a_s(1e6+1);
    vector<long long> b_s(1e6+1);

    long long curr_behind=0;
    long long last=0;
    for(int i=0; i<=1e6; i++){
        a_s[i]=last+curr_behind;
        last=a_s[i];
        curr_behind+=freq[i];
    }

    long long curr_ahead=0;
    last=0;
    for(int i=1e6; i>=0; i--){
        b_s[i]=last+curr_ahead;
        last=b_s[i];
        curr_ahead+=freq[i];
    }

    //ternary search for each query 
    int q;
    cin>>q;

    int a;
    int b;

    int l=0;
    int r=1e6;
    int mid1=0;
    int mid2=0;

    long long out=0;
    for(int i=0; i<q; i++){
        cin>>a>>b;
        l=0;
        r=1e6;
        mid1=0;
        mid2=0;

        out=LONG_MAX;
        while(l<=r){
            mid1=l+(r-l)/3;
            mid2=r-(r-l)/3;

            long long sum1=a_s[mid1]*a+b_s[mid1]*b;
            long long sum2=a_s[mid2]*a+b_s[mid2]*b;

            out=min(out, sum1);
            out=min(out, sum2);

            if(sum1<=sum2){
                r=mid2-1;
            }else{
                l=mid1+1;
            }
        }

        cout<<out<<"\n";
    }
    

    



}
