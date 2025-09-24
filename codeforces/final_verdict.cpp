#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    vector<string> answers(t);
    for(int i=0; i<t; i++){
        int n;
        int x;
        cin>>n>>x;
        vector<int> in;
        double sum=0;
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
            sum+=curr;
        }

        if(sum/n==x){
            answers[i]="YES";
        }else{
            answers[i]="NO";
        }
        
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }

    

  
}