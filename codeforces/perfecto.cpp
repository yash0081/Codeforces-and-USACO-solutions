#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    set<long long> squares;
    long long maximum=(500000LL*500001)/2;
    for(long long start=1; start*start<=maximum; start++) {
        squares.insert(start*start);
    }

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<int> out(n,0);
        long long sum=0;

        set<int> nums;
        for (int j=1; j<=n; j++) {
            nums.insert(j);
        }

        bool finaldecider=true;
        for (int j=0; j<n; j++) {
            bool decider=false;

            for(int num:nums){
                if(squares.count(num+sum)==0){
                    out[j]=num;
                    sum+=num;
                    nums.erase(num);
                    decider=true;
                    break;
                }
            }

            if(!decider){
                finaldecider=false;
                break;
            }
        }

        if(finaldecider){
            for(int j=0; j<n; j++){
                cout<<out[j]<<" ";
            }
            
            cout<<"\n";

        }else{
            cout<<-1<<"\n";
        }
   
    }


    

  
}