#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<string> ans;

    for (int i=0; i<t; i++) {
        string in;
        cin>>in;
        int n=in.size();
        for(int j=1; j<n; j++){
            int curr=j;
            for(int g=j-1; g>=0; g--){
                int digit1=in[curr]-'0';
                int digit2=in[g]-'0';
                if(digit1-1>digit2 && digit1!=0){
                    in[g]=(digit1-1)+'0';
                    in[curr]=digit2+'0';
                    curr--;
                }else{
                    break;
                }
            }
        }

        ans.push_back(in);
        
    }

    for (int i = 0; i < t; i++) {
        cout << ans[i] << "\n";
    }
}
