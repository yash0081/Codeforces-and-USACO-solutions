#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int k;
        cin>>n>>k;
        vector<int> a_s(n);
        vector<int> b_s(n);

        int maximum=0;
        int minimum=100000000;
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            maximum=max(maximum, curr);
            minimum=min(minimum, curr);
            a_s[j]=curr;
        }

        bool allNeg=true;
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            b_s[j]=curr;
            if(curr>-1){
                allNeg=false;
            }
        }

        int out=0;
        if(allNeg){
            //case 1
            out=(minimum+k)-maximum+1;
            if(out<0){
                out=0;
            }

            cout<<out<<"\n";

        }else{
            //case 2
            bool started=false;
            int sum=0;
            bool equal=true;
            for(int j=0; j<n; j++){
                if(b_s[j]!=-1){
                    if(!started){
                        started=true;
                        sum=a_s[j]+b_s[j];
                    }else{
                        if(a_s[j]+b_s[j]!=sum){
                            equal=false;
                            break;
                        }
                    }
                }
            }

            if(equal){
                bool possible=true;
                for(int j=0; j<n; j++){
                    if(b_s[j]==-1){
                        if(sum-a_s[j]>k||sum-a_s[j]<0){
                            possible=false;
                            break;
                        }
                    }
                }

                if(possible){
                    cout<<1<<"\n";
                }else{
                    cout<<0<<"\n";
                }
            }else{
                cout<<0<<"\n";
            }
        }
    }

    

    



}
