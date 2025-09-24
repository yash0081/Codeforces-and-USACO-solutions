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
        vector<int> in(n+1);
        string binary_string;
        cin>>binary_string;
        for(int j=1; j<=n; j++){
            in[j]=binary_string[j-1]-'0';
        }

        in[0]=0;

        bool start=false;
        bool middle=false;
        bool end=false;
        int l=0;
        int r=0;
        for(int j=0; j<=n; j++){
            if(in[j]==0){
                if(start==true){
                    middle=true;
                    r=j;
                }
            }else{
                if(start==false){
                    start=true;
                    l=j;
                }else{
                    if(middle==true){
                        end=true;
                        r=j-1;
                        break;
                    }     
                }
            }
        }

        //reversal
        while(l<=r){
            int temp=in[l];
            in[l]=in[r];
            in[r]=temp;
            l++;
            r--;
        }

        int out=0;
        for(int j=1; j<=n; j++){
            if(in[j]!=in[j-1]){
                out++;
            }
            out++;
        }

        cout<<out<<"\n";
    }



}
