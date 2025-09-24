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
        vector<int> in(n,0);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        int l=0;
        int r=0;
        int currMax=0;
        for(int j=0; j<n; j++){
            int current=0;
            for(int p=j+1; p<n; p++){
                if(in[j]>in[p]){
                    current++;
                }else if(in[j]<in[p]){
                    current--;
                }

                if(current>currMax){
                    currMax=current;
                    l=j;
                    r=p;
                }
            }          
        }

        cout<<l+1<<" "<<r+1<<"\n";
    }

    

  
}