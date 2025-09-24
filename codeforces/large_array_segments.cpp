#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    vector<long long> ans(t);
    for(int i=0; i<t; i++){
        int n;
        int k;
        long long x;
        cin>>n>>k>>x;
        vector<long long> in(n);
        for(int j=0; j<n; j++){
            long long curr;
            cin>>curr;
            in[j]=curr;
        }

        vector<long long> pref(n+1);
        pref[0]=0;
        for(int j=1; j<=n; j++){
            pref[j]=pref[j-1]+in[j-1];
            
        }

        

        

        long long out=0;
        for(int j=1; j<=n; j++){
            long long curr_sum=pref[n]-pref[j-1];
            

            long long adder=x-curr_sum;
            if(adder<=0){
                out+=k;
            }else{
                long long cycles=adder/pref[n];
                long long modulus=adder%pref[n];
                if(modulus==0){
                    if(k-(cycles)>=0){
                        out+=k-(cycles);
                    }
                }else{
                    if(k-(cycles+1)>=0){
                        out+=k-(cycles+1);
                    }
                }
                
                
            }

            
        }

        ans[i]=out;
    }

    for(int i=0; i<t; i++){
        cout<<ans[i]<<"\n";
    }







}
