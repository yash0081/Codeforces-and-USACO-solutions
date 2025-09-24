//https://codeforces.com/contest/1291/problem/D

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
    string in;
    cin>>in;

    int length=in.length();
    int prefix[26][length+1];
    memset(prefix, 0, sizeof(prefix));
    for(int i=1; i<=length; i++){
        for(int k=0; k<26; k++){
            if(in[i-1]==char('a'+k)){
                prefix[k][i]=prefix[k][i-1]+1;
            }else{
                prefix[k][i]=prefix[k][i-1];
            }

        }
    }

    bool reducible=true;
    int q;
    cin>>q;
    int a=0;
    int b=0;
    int counter=0;
    for(int i=0; i<q; i++){
        cin>>a;
        cin>>b;
        reducible=true;
        counter=0;
        if(b-a==0){
            reducible=false;
        }else if(in[a-1]!=in[b-1]){
            reducible=false;
        }

        if(!reducible){
            cout<<"Yes"<<"\n";
        }else{
            for(int j=0; j<26; j++){
                if(in[a]!=char('a'+j)){
                    if(prefix[j][b]-prefix[j][a-1]>0){
                    counter++;
                    }
                }
                
            }

            if(counter>=2){
                cout<<"Yes"<<"\n";
            }else{
                cout<<"No"<<"\n";
            }
        }
    }
    

}