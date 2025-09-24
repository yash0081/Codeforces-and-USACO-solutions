#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int x;
        int k;
        cin>>x>>k;
        if(x==1){
            if(k==2){
                cout<<"YES"<<"\n";
            }else{
                cout<<"NO"<<"\n";
            }
        }else{
            if(k==1){
                int root=ceil(sqrt(x));
                bool prime=true;
                for(int j=2; j<=root; j++){
                    if(x%j==0){
                        prime=false;
                        break;
                    }
                }

                if(prime){
                    cout<<"YES"<<"\n";
                }else{
                    cout<<"NO"<<"\n";
                }
            }else{
                cout<<"NO"<<"\n";
            }
        }

    }








}
