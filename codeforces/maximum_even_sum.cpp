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
        long long out=0;
        if(a%2==0){
            if(b%2==0){
                out=(a*b)/2+2;
            }else{
                out=-1;
            }
        }else{
            if(b%2==0){
                long long second=b/2;
                if(second%2==0){
                    out=a*b/2+2;
                }else{
                    out=-1;
                }
            }else{
                out=a*b+1;
            }
        }

        cout<<out<<"\n";
    }

}

