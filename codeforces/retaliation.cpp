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
        vector<long long> in(n);
        for(int j=0; j<n; j++){
            long long curr;
            cin>>curr;
            in[j]=curr;
        }

        long long x=0;
        long long y=0;
        y=n*(in[0])-in[n-1];
        long long divider=n*n-1;
        long long curr1=0;
        long long curr2=0;
        if(y%divider==0){
            y=y/divider;
            x=in[0]-n*y;

            if(x>=0 & y>=0){
                bool possible=true;
                for(int j=1; j<n; j++){
                    curr1=j+1;
                    curr2=n-j;
                    if((curr1*x+curr2*y)!=in[j]){
                        possible=false;
                        break;
                    }
                }

                if(possible){
                    cout<<"YES"<<"\n";
                }else{
                    cout<<"NO"<<"\n";
                }
            }else{
                cout<<"NO"<<"\n";
            }

        }else{
            cout<<"NO"<<"\n";
        }
    }

}
