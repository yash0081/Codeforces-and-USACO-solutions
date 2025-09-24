#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
    int t;
    cin>>t;
    vector<string> ans;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        long long nums[n];
        long long total=0;
        for(int j=0; j<n; j++){
            long long in;
            cin>>in;
            nums[j]=in;
            total+=in;
        }

        bool possible=true;
        long long end=total/n;
        if(end*n==total){
            for(int k=1; k<n-1; k++){

                if(nums[k-1]<end){
                    long long diff=end-nums[k-1];
                    nums[k-1]=end;
                    nums[k+1]-=diff;

                }else if(nums[k-1]>end){
                    long long diff=nums[k-1]-end;
                    nums[k-1]=end;
                    nums[k+1]+=diff;
                }

                    
                
                
            }

            for(int o=0; o<n; o++){
                if(nums[o]!=end){
                    possible=false;
                    break;
                }
            }
        }else{
            possible=false;
        }

        if(possible){
            ans.push_back("YES");
        }else{
            ans.push_back("NO");
        }
    }

    for(int i=0; i<t; i++){
        cout<<ans[i]<<"\n";
    }


}