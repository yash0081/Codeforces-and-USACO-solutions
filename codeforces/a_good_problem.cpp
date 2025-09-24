#include <bits/stdc++.h>
using namespace std;

long long nextPower(long long n){
    if(n==0){
        return 1;
    }else{
        double exponent=ceil(log2(n));
        return (long long)(pow(2, exponent));
    }
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        long long n;
        long long l;
        long long r;
        long long k;
        cin>>n>>l>>r>>k;
        if(n%2==0){
            long long curr=nextPower(l);
            if(curr>r){
                cout<<-1<<"\n";
            }else{
                if(k<=n-2){
                    cout<<l<<"\n";
                }else{
                    cout<<curr<<"\n";
                }
            }
        }else{
            cout<<l<<"\n";
        }
    }


}
