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
        int k;
        int p;
        cin>>n>>k>>p;

        int out=abs(k)/p;
        if(abs(k)%p!=0){
            out++;
        }

        if(out<=n){
            answers[i]=out;
        }else{
            answers[i]=-1;
        }
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }

  
}