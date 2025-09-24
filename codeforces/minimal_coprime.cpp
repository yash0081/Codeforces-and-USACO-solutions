#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    vector<int> answers(t);
    for(int i=0; i<t; i++){
        int l; int r;
        cin>>l>>r;
        if(l==r){
            if(l==1){
                answers[i]=1;
            }else{
                answers[i]=0;
            }
        }else{
            answers[i]=r-l;
        }
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }
   

    

}