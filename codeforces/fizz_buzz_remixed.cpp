#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    vector<int> answers(t);
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        int curr=0;
        if(n<3){
            answers[i]=n+1;
        }else{
            curr=3;
            int divide=n/15;
            if(divide>0){
                curr+=3*(divide-1);
                int out=15*divide;
                if(n>=out+2){
                    curr+=3;
                }else if(n==out+1){
                    curr+=2;
                }else if(n==out){
                    curr++;
                }
            }

            answers[i]=curr;
        }
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }

    

  
}