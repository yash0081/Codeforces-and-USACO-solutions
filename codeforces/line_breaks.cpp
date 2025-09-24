#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
    int t;
    cin>>t;
    vector<int> ans;
    for(int i=0; i<t; i++){
        int n, m;
        cin>>n>>m;
        vector<int> words;
        for(int k=0; k<n; k++){
            string in;
            cin>>in;
            words.push_back(in.size());
        }

       
        int out=0;
        int total=0;
        for(int l=0; l<n; l++){
            if(words[l]+total<=m){
                out++;
                total+=words[l];
            }else{
                break;
            }
        }

        ans.push_back(out);


    }

    for(int i=0; i<t; i++){
        cout<<ans[i]<<"\n";
    }


}