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
        for(int j=0; j<x; j++){
            cout<<j<<" ";
        }

        for(int j=x+1; j<n; j++){
            cout<<j<<" ";
        }

        cout<<x<<"\n";
    }

    

    



}
