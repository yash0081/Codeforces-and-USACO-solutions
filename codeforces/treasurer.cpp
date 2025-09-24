#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    vector<long long> answers(t);
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        string in;
        cin>>in;
        int up=0;
        int down=0;

        for(int j=0; j<n; j++){
            if(in[j]=='_'){
                down++;
            }else if(in[j]=='-'){
                up++;
            }
        }

        if(up==1){
            answers[i]=0;
        }else{
            long long c=up/2;
            long long d=up%2;
            long long e=c+d;
            answers[i]=c*e*down;
        }
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }

  
}