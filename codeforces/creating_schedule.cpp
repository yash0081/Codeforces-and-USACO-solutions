#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int m;
        cin>>n>>m;
        vector<int> in(m);
        for(int j=0; j<m; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        sort(in.begin(), in.end());
        vector<vector<int> > out(n, vector<int>(6,0));
        int r1=0;
        int r2=0;
        int prev=0;
        int j=0;
        while(prev<n){
            r1=in[j];
            r2=in[m-j-1];
            if(r1==r2){
                out[prev][0]=r1;
                out[prev][1]=r2;
                out[prev][2]=r1;
                out[prev][3]=r2;
                out[prev][4]=r1;
                out[prev][5]=r2;
                prev+=1;

            }else{
                out[prev][0]=r1;
                out[prev][1]=r2;
                out[prev][2]=r1;
                out[prev][3]=r2;
                out[prev][4]=r1;
                out[prev][5]=r2;

                out[prev+1][0]=r2;
                out[prev+1][1]=r1;
                out[prev+1][2]=r2;
                out[prev+1][3]=r1;
                out[prev+1][4]=r2;
                out[prev+1][5]=r1;

                prev+=2;
            }
            j++;
        }

        for(int k=0; k<n; k++){
            for(int l=0; l<6; l++){
                cout<<out[k][l]<<" ";
            }
            cout<<"\n";
        }

    }
    




}
