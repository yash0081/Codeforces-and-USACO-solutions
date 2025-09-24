#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
   
    for(int i=0; i<t; i++){
        int n, k;
        cin>>n>>k;
        int nums[n];
        for(int l=0; l<n; l++){
            int in;
            cin>>in;
            nums[l]=in;
        }

        bool possible=false;
        bool decider=true;
        int answer=-1;
        for(int u=0; u<n; u++){
            decider=true;
            for(int l=0; l<n; l++){
                if(u!=l){
                    if((nums[u]-nums[l])%k==0){
                        decider=false;
                        break;
                    }
                }
            }
            if(decider){
                possible=true;
                answer=u+1;
                break;
            }
        }

        if(possible){
            cout<<"YES"<<"\n";
            cout<<answer<<"\n";
        }else{
            cout<<"NO"<<"\n";
        }


    }

}
