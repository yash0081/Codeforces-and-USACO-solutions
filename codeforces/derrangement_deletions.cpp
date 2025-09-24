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
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        if(n==1){
            cout<<"NO"<<"\n";
        }else{
            int maximum=0;
            bool sorted=true;
            int out=0;
            for(int j=0; j<n; j++){
                if(in[j]>=maximum){
                    maximum=in[j];
                }else{
                    out=in[j];
                    sorted=false;
                    break;
                }
            }

            if(sorted){
                cout<<"NO"<<"\n";
            }else{
                cout<<"YES"<<"\n";
                cout<<2<<"\n";
                cout<<maximum<<" "<<out<<"\n";
            }
        }
    }


}
