#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<int> out(n);
        for(int j=0; j<n; j++){
            if(j<n-1){
                if(j%2==0){
                    out[j]=-1;
                }else{
                    out[j]=3;
                }
            }else{
                if(n%2==0){
                    out[j]=2;
                }else{
                    out[j]=-1;
                }
            }
            
        }

        for(int j=0; j<n; j++){
            if(j<n-1){
                cout<<out[j]<<" ";
            }else{
                cout<<out[j]<<"\n";
            }
            
        }


    }
}
