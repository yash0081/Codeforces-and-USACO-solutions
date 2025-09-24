#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        ll a;
        ll b;
        ll c;
        ll d;
        cin>>a>>b>>c>>d;
        ll out=0;
        bool possible=false;
        while(c>=a && d>=b){
            if(c==a && d==b){
                possible=true;
                break;
            }else{
                if(c>d){
                    out+=(max(1LL, (c-a)/d));
                    c-=(max(1LL, (c-a)/d))*d;
                }else if(d>c){
                    out+=max(1LL, (d-b)/c);
                    d-=(max(1LL, (d-b)/c))*c;
                }else{
                    break;
                }
            }
        }

        if(possible){
            cout<<out<<"\n";
        }else{
            cout<<-1<<"\n";
        }
    }

    
}

