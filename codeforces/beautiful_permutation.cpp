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
        int l=0;
        int r=n-1;
        int mid=0;
        bool decider=true;
        long long first_diff1=0;
        long long second_diff1=0;
        long long first_diff2=0;
        long long second_diff2=0;
        while(decider){
            mid=l+(r-l)/2;

            if(l==r){
                cout<<"! "<<(l+1)<<" "<<(r+1)<<"\n"<<flush;
                decider=false;
                break;
            }

            cout<<"1 "<<(l+1)<<" "<<(mid+1)<<"\n"<<flush;
            cin>>first_diff1;
            cout<<"2 "<<(l+1)<<" "<<(mid+1)<<"\n"<<flush;
            cin>>second_diff1;

            cout<<"1 "<<(mid+1)<<" "<<(r+1)<<"\n"<<flush;
            cin>>first_diff2;
            cout<<"2 "<<(mid+1)<<" "<<(r+1)<<"\n"<<flush;
            cin>>second_diff2;

            if(second_diff1-first_diff1==0){
                l=mid+1;
            }else if(second_diff2-first_diff2==0){
                r=mid-1;
            }else{
                int out_l=mid-(second_diff1-first_diff1)+1;
                int out_r=mid+(second_diff2-first_diff2)-1;
                cout<<"! "<<(out_l+1)<<" "<<(out_r+1)<<"\n"<<flush;
                decider=false;
                //break;
            }
            
        
        }

    }

    
}

