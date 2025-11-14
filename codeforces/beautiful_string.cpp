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
        int maximum=0;
        vector<int> out;
        for(int j=0; j<n; j++){
            cin>>in[j];
            if(in[j]==1){
                out.push_back(j+1);
            }
        }

        cout<<out.size()<<"\n";
        for(int j=0; j<out.size(); j++){
            if(j<out.size()-1){
                cout<<out[j]<<" ";
            }else{
                cout<<out[j]<<"\n";
            }
        }

       
        
    }
}

