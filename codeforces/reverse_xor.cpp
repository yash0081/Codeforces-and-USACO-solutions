#include <bits/stdc++.h>
using namespace std;

int bitlength(long long n){
    if(n==0){
        return 1;
    }else{
        int bits=0;
        while(n>0){
            bits++;
            n>>=1;
        }
        return bits;
    }
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        long long n;
        cin>>n;
        int num_len=bitlength(n);
        string out="yes";

        int subtracter=0;
        for(int j=0; j<num_len; j++){
            int curr_bit=(n>>j)&1;
            if(curr_bit==0){
                subtracter++;
            }else{
                break;
            }
        }

        for(int j=subtracter; j<num_len; j++){
            int bitL=(n>>j)&1;
            int bitR=(n>>(num_len+subtracter-j-1))&1;
            if(bitL!=bitR){
                out="no";
                break;
            }else if(j==num_len+subtracter-j-1 && bitL==1){
                out="no";
                break;
            }
        }
        
        cout<<out<<"\n";
    }
    
}

