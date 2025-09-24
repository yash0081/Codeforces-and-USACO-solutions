#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    //vector<int> ans(t);
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<int> in(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        sort(in.begin(), in.end());
        int out=1;
        for(int j=1; j<n; j++){
            if(in[j]!=in[j-1]){
                out++;
            }
        }

        cout<<out<<"\n";
    }



}
