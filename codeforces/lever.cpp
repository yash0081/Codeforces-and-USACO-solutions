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
        vector<int> in1(n);
        vector<int> in2(n);
        for(int j=0; j<n; j++){
            cin>>in1[j];
        }

        for(int j=0; j<n; j++){
            cin>>in2[j];
        }

        int out=1;
        for(int j=0; j<n; j++){
            if(in1[j]>in2[j]){
                out+=(in1[j]-in2[j]);
            }
        }

        cout<<out<<"\n";


    }
}
