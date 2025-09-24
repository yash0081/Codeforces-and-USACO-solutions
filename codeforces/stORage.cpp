#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        long long x;
        cin>>n;
        cin>>x;
        vector<long long> out(n,0);
        if(n==1){
            cout<<x<<"\n";
        }else{
            int pos=-1;
            for(int j=0; j<= 20; j++) {
                if(((x>>j)&1)==0){ 
                    pos=j;
                    break;
                }
            }
            

            long long result=0;
            if(pos==-1){
                for(int j=0; j<n-1; j++){
                    out[j]=j;
                    result=result|j;
                }

                if((result|(n-1))==x){
                    out[n-1]=n-1;
                }else{
                    out[n-1]=x&~result;
                }
                
            }else{
                long long maxVal=pow(2, pos);
                for(int j=0; j<n-1; j++){
                    if(j<maxVal){
                        out[j]=j;
                        result=result|j;
                    }else{
                        out[j]=0;
                        result=result|0;
                    }
                }

                if((result|(n-1))==x){
                    out[n-1]=n-1;
                }else{
                    out[n-1]=x&~result;
                }
            }

            for(int j=0; j<n; j++){
                cout<<out[j]<<" ";
            }
            cout<<"\n";

        }
    }

    

  
}