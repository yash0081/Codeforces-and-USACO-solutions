#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
    set<int> perfect;
    int curr=1;
    int total=1;
    perfect.insert(curr);
    while(total<10000){
        int next=total+(curr*4)+4;
        curr+=2;
        perfect.insert(next);
        total=next;
    }

    int t;
    cin>>t;
    vector<int> ans;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        int out=0;
        total=0;
        for(int k=0; k<n; k++){
            int in;
            cin>>in;
            total+=in;
            if(perfect.find(total)!=perfect.end()){
                out++;
            }
        }

        ans.push_back(out);
    }

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<"\n";
    }


}