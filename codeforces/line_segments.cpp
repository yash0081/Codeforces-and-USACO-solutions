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
        vector<int> in(n);
        int px;
        int py;
        int qx;
        int qy;
        cin>>px>>py>>qx>>qy;
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        long long squared_distance=(px-qx)*(px-qx)+(py-qy)*(py-qy);
        long long rad_min=in[0];
        long long rad_max=in[0];
        for(int j=1; j<n; j++){
            if(rad_max<=in[j]){
                rad_min=abs(in[j]-rad_max);
            }else if(rad_min>=in[j]){
                rad_min=abs(rad_min-in[j]);
            }else{
                rad_min=0;
            }
            rad_max+=in[j];
        }

        if(rad_min*rad_min<=squared_distance&&rad_max*rad_max>=squared_distance){
            cout<<"YES"<<"\n";
        }else{
            cout<<"NO"<<"\n";
        }




}
