#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    
    int t;
    cin>>t;
    int out[100001]={0};
    vector<int> doub;
    doub.push_back(1);
    int curr=1;
    int first=1;
    while(curr<=100000){
        doub.push_back(2*(curr+1));
        curr=2*(curr+1);
        first++;
    }

    for(int j=doub.size()-1; j>0; j--){
        int current=doub[j];
        int next=doub[j-1];
        for(int h=current; h>next; h--){
            if(h<=100000){
                out[h]=first;
            }
        }
        first--;
    }
    out[1]=1;


   
    for(int j=0; j<t; j++){
        int n;
        cin>>n;
        cout<<out[n]<<"\n";
    }

}
