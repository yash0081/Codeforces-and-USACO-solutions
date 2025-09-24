//https://cses.fi/problemset/task/1085

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int k;
    cin>>n>>k;
    vector<long long > in(n);
    for(int i=0; i<n; i++){
        long long curr;
        cin>>curr;
        in[i]=curr;
    }

    long long sum=0;
    long long maximum=0;
    for(int i=0; i<n; i++){
        sum+=in[i];
        maximum=max(maximum, in[i]);
    }

    long long l=max(maximum, max(in[0], in[n-1]));
    long long r=sum;
    bool decider=true;
    long long mid=0;
    long long ans=sum;

    
    while(decider){
        if(l>r){
            decider=false;
        }else{
            mid=l+(r-l)/2;
            int curr_k=1;
            long long curr_sum=0;
            bool decider2=true;
            for(int i=0; i<n; i++){
                if(curr_sum+in[i]<=mid){
                    curr_sum+=in[i];
                }else{
                    curr_sum=in[i];
                    curr_k++;
                }

                if(curr_k>k){
                    decider2=false;
                    break;
                }
            }

            if(decider2==true){
                ans=min(ans, mid);
                r=mid-1;
                
            }else{
                l=mid+1;
            }
        }
    }

    cout<<ans<<"\n";



}
