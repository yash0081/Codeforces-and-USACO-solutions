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
        vector<int> in(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        map<int, int> sequences;
        int prev=0;
        int curr_running=1;
        for(int j=0; j<n; j++){
            if(in[j]==prev){
                curr_running++;
            }else{
                curr_running=1;
            }
            sequences[in[j]]=max(curr_running, sequences[in[j]]);
        }

        int out=0;
        for(auto& [key, value]: sequences){
            out=min(out, key*(n-value));
        }

        cout<<out<<"\n";
    }
    




}
