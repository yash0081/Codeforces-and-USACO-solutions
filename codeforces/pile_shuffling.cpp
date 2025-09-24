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
        long long out=0;
        for(int j=0; j<n; j++){
            long long a;
            long long b;
            long long c;
            long long d;
            long long curr=0;
            cin>>a>>b>>c>>d;

            if(a>c){
                curr+=(a-c);
            }

            if(b>d){
                curr+=(b-d)+min(c, a);
            }

            out+=curr;
        }

        cout<<out<<"\n";
    }





}
