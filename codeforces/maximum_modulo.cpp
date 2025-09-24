#include <bits/stdc++.h>
#include <numeric>
using namespace std;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;


    for (int i=0; i<t; i++) {
        int n,q;
        cin>>n>>q;
        int nums[n];
        for(int l=0; l<n; l++){
            int in;
            cin>>in;
            nums[l]=in;
        }

        vector<int> ans;
        for(int l=0; l<q; l++){
            int a,b;
            cin>>a>>b;
            if(b==a){
                ans.push_back(0);
            }else{
                int denom=nums[a-1];
                int minimum=nums[a-1];
                for(int g=a; g<b; g++){
                    denom=gcd(denom, nums[g]);
                    if(nums[g]<nums[a]){
                        minimum=nums[g];
                    }
                }

                if(denom==minimum){
                    ans.push_back(denom);
                }else{
                    ans.push_back(denom+minimum-1);
                }
            }
           
        }

        for(int u=0; u<n; u++){
            cout<<ans[u]<<" ";
        }

        cout<<"\n";

        
        
    }


}
