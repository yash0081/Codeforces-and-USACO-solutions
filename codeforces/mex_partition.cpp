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
            cin>>in[j];
        }

        sort(in.begin(), in.end());
        int curr_mex=0;
        for(int j=0; j<n; j++){
            if(in[j]==curr_mex){
                curr_mex++;
            }
        }

        cout<<curr_mex<<"\n";
    }
    
}

