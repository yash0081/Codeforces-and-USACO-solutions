#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        string in;
        cin>>in;
        vector<int> pos;
        for(int j=0; j<in.size(); j++){
            if(in[j]!='0'){
                pos.push_back(j);
            }
        }

        int out=in.size()-1;
        for(int j=0; j<pos.size(); j++){
            int ans=in.size()-1;
            int curr_pos=pos[j];
            for(int k=curr_pos-1; k>=0; k--){
                if(in[k]=='0'){
                    ans--;
                }
            }

            out=min(out, ans);
        }

        cout<<out<<"\n";
        

        


    }








}
