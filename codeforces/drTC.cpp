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
        string in;
        cin>>in;
        int ones=0;
        for(int j=0; j<n; j++){
            if(in[j]=='1'){
                ones++;
            }
        }

        //cout<<ones<<"\n";

        long long out=0;
        for(int j=0; j<n; j++){
            if(in[j]=='1'){
                out+=(ones-1);
            }else{
                out+=(ones+1);
            }
        }

        cout<<out<<"\n";
    }

    

    



}
