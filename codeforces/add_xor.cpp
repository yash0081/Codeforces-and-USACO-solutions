#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int a;
        int b;
        int x;
        int y;

        if(a-b>1){
            cout<<-1<<"\n";
        }else if(a-b==1){
            if(a&1){
                cout<<y<<"\n";
            }else{
                cout<<-1<<"\n";
            }
        }else{
            if(x<=y){
                long long out=0;
                out=(b-a)*x;
                cout<<out<<"\n";
            }else{
                long long out=0;
                int diff=b-a;
                if(a&1){
                    out=(b-a)/2*x;
                    out+=((b-a)-((b-a)/2))*y;
                    cout<<out<<"\n";
                }else{
                    out=(b-a)/2*y;
                    out+=((b-a)-((b-a)/2))*x;
                    cout<<out<<"\n";
                }
            }
        }
    }


}
