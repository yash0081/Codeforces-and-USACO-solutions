#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int k;
        cin>>k;

        int x=0;
        int y=0;
        vector<int> xs;
        vector<int> ys;
        while(k>0){
            bool decider=true;
            int a=1;
            while(decider){
                long long sum=((a+1)*a)/2;
                if(sum<=k){
                    a++;
                }else{
                    decider=false;
                    a--;
                }
            }

            
            for(int j=0; j<a+1; j++){
                xs.push_back(x);
                ys.push_back(y);
                y++;
            }

            k-=((a)*(a+1))/2;
            x++;
            
        }

        cout<<xs.size()<<"\n";

        for(int j=0; j<xs.size(); j++){
            cout<<xs[j]<<" "<<ys[j]<<"\n";
        }
    }

    

  
}