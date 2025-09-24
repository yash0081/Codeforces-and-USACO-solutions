#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int x;
        cin>>x;
        int out=0;
        vector<int> in(3,0) ;
        while(in[0]<x || in[1]<x || in[2]<x){
            sort(in.begin(), in.end());
            in[0]=2*in[1]+1;
            out++;
        }

        cout<<out<<"\n";
    }
    




}
