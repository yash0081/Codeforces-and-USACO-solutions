//https://codeforces.com/contest/2030/problem/D

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    vector<string> ans;
    int t;
    cin>>t;

    for(int i=0; i<t; i++){
        int n;
        int q;
        cin>>n>>q;
        vector<int> in(n);
        vector<int> nums(n);

        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
            nums[j]=j+1;
        }

        vector<long long> pref1(n+1,0);
        vector<long long> pref2(n+1,0);
        for(int j=0; j<n; j++){
            pref1[j]=in[j]+pref1[j-1];
        }

        for(int j=0; j<n; j++){
            pref2[j]=nums[j]+pref2[j-1];
        }

        string swap;
        cin>>swap;
        vector<int> Ls(n,0);
        vector<int> Rs(n,0);
        int out=0;

        for(int j=0; j<n-1; j++){
            if(swap[j]=='L' && swap[j+1]=='R'){
                if(pref1[j]!=pref2[j] || pref1[n]-pref1[j]!=pref2[n]-pref2[j]){
                    Ls[j]=1;
                    Rs[j+1]=1;
                    out++;
                }
            }
        }

        for(int j=0; j<q; j++){
            int curr;
            cin>>curr;

            if(j==2){
                int h=0;
            }

            if(swap[curr-1]=='L'){
                swap[curr-1]='R';
                if(Ls[curr-1]==1){
                    Ls[curr-1]=0;
                    Rs[curr]=0;
                    out--;
                }

                if(swap[curr-2]=='L'){
                    if(pref1[curr-2]!=pref2[curr-2] || pref1[n]-pref1[curr-2]!=pref2[n]-pref2[curr-2]){
                        Ls[curr-2]=1;
                        Rs[curr-1]=1;
                        out++;
                    }
                }
            }else{
                swap[curr-1]='L';
                if(Rs[curr-1]==1){
                    Ls[curr-2]=0;
                    Rs[curr-1]=0;
                    out--;
                }

                if(swap[curr]=='R'){
                    if(pref1[curr-1]!=pref2[curr-1] || pref1[n]-pref1[curr-1]!=pref2[n]-pref2[curr-1]){
                        Ls[curr-1]=1;
                        Rs[curr]=1;
                        out++;
                    }
                }
            }

            if(out>0){
                ans.push_back("NO");
            }else{
                ans.push_back("YES");
            }
        }
    }

    for(int i=0; i<ans.size(); i++){
        cout<<ans[i]<<"\n";
    }
}