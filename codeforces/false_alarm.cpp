#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int x;
        cin>>n>>x;
        int first=-1;
        int second=-1;
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            if(curr==1){
                if(first==-1){
                    first=j;
                }else{
                    second=j;
                }
            }
        }

        if(second==-1){
            cout<<"YES"<<"\n";
        }else{
            if(second-first+1<=x){
                cout<<"YES"<<"\n";
            }else{
                cout<<"NO"<<"\n";
            }
        }
    }


    
    
    
    








}
