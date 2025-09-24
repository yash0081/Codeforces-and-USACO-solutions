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
        vector<int> first(n);
        vector<int> second(n);
        for(int j=0; j<n; j++){
            cin>>first[j];
        }

        for(int j=0; j<n; j++){
            cin>>second[j];
        }

        bool possible=true;
        int last=0;
        for(int j=n-1; j>=0; j--){
            if(j==n-1){
                if(first[j]==second[j]){
                    last=first[j];
                }else{
                    possible=false;
                    break;
                }
            }else{
                if(first[j]==second[j]){
                    last=0;
                }else{
                    int xor_out=first[j]^last;
                    int xor_out2=first[j]^first[j+1];
                    if(xor_out==second[j]){
                        last=xor_out;
                    }else if(xor_out2==second[j]){
                        last=xor_out2;
                    }else{
                        possible=false;
                        break;
                    }
                }
            }
        }

        if(possible){
            cout<<"YES"<<"\n";
        }else{
            cout<<"NO"<<"\n";
        }
    }
}
