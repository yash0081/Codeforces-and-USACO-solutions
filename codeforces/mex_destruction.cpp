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
        vector<int> nums(n,0);
        for(int a=0; a<n; a++){
            int curr_num;
            cin>>curr_num;
            nums[a]=curr_num;
        }

        int out=0;
        bool start=true;
        for(int a=0; a<n; a++){
            if(nums[a]==0){
                start=true;
            }else{
                if(start){
                    out++;
                    start=false;
                }
            }
        }

        if(out>2){
            out=2;
        }
        cout<<out<<"\n";
    }


}