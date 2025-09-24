#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        //cout<<"TEST "<<i+1<<"\n";
        int n;
        int k;
        cin>>n>>k;
        vector<int> in(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        vector<int> ones(n);
        for(int j=0; j<n; j++){
            if(in[j]<=k){
                ones[j]=1;
            }else{
                ones[j]=-1;
            }
        }

        vector<long long> left_pref(n+1, 0); //from 1 to n
        vector<long long> right_pref(n+1, 0); //from n-1 to 0

        for(int j=1; j<=n; j++){
            left_pref[j]=left_pref[j-1]+ones[j-1];
        }

        for(int j=n-1; j>=0; j--){
            right_pref[j]=right_pref[j+1]+ones[j];
        }
        
        /*
        cout<<"LEFT"<<"\n";
        for(int j=1; j<=n; j++){
            cout<<left_pref[j]<<" ";
        }
        cout<<"\n";
        cout<<"RIGHT"<<"\n";
        for(int j=n-1; j>=0; j--){
            cout<<right_pref[j]<<" ";
        }
        cout<<"\n";
        */

        //maximum prefs
        vector<long long> max_left(n+1, 0);
        vector<long long> max_right(n+1, 0);

        long long maximum=-1*n-10;
        for(int j=n-1; j>=1; j--){
            maximum=max(maximum, left_pref[j]);
            max_left[j]=maximum;
        }

        maximum=-1*n-10;
        for(int j=1; j<=n-1; j++){
            maximum=max(maximum, right_pref[j]);
            max_right[j]=maximum;
        }

        bool possible=false;

        //case 1
        if(!possible){
            for(int j=1; j<=n-2; j++){
                if(left_pref[j]>=0 && max_left[j+1]>=left_pref[j]){
                    possible=true;
                    //cout<<"C1 "<<j<<" "<<max_left[j+1]<<" ";
                    break;
                }
            }
            
            
        }

        //case 2
        if(!possible){
            for(int j=n-1; j>=2; j--){
                if(right_pref[j]>=0 && max_right[j-1]>=right_pref[j]){
                    possible=true;
                    //cout<<"C2 "<<j<<" ";
                    break;
                }
            }
        }

        //case 3
        if(!possible){
            int l=n+1;
            int r=0;
            for(int j=1; j<=n; j++){
                if(left_pref[j]>=0){
                    l=j;
                    break;
                }
            }

            for(int j=n-1; j>=0; j--){
                if(right_pref[j]>=0){
                    r=j;
                    break;
                }
            }

            if(r>=l+1){
                //cout<<"C3 "<<l<<" "<<r<<" ";
                possible=true;
            }
        }

        if(possible){
            cout<<"YES"<<"\n";
        }else{
            cout<<"NO"<<"\n";
        }
        
        //cout<<"\n";
    
    }


}
