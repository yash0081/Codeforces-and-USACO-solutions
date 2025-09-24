#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    vector<string> answers(t);
    for(int i=0; i<t; i++){
        int k;
        cin>>k;
        if(k%3==1){
            answers[i]="YES";
        }else{
            answers[i]="NO";
        }
   
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }

    

  
}