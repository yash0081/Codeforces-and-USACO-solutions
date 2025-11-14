#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        long long a;
        long long b;
        cin>>a>>b;
        int lena=64- __builtin_clzll(a);
        int lenb=64- __builtin_clzll(b);
        if(lenb>lena){
            cout<<-1<<"\n";
        }else{
            vector<long long> out;
            long long temp=0;
            for(int j=0; j<lena; j++){
                int bita=(a>>j)&1;
                int bitb=(b>>j)&1;
                if(bita==0 && bitb==1){
                    temp=pow(2,j);
                    out.push_back(temp);
                }else if(bita==1 && bitb==0){
                    temp=pow(2,j);
                    out.push_back(temp);
                }
            }
            cout<<out.size()<<"\n";
            for(int j=0; j<out.size(); j++){
                if(j<out.size()-1){
                    cout<<out[j]<<" ";
                }else{
                    cout<<out[j]<<"\n";
                }
            }
        }

       
        
    }
}

