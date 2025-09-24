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
        vector<long long> in(n);
        for(int j=0; j<n; j++){
            long long curr;
            cin>>curr;
            in[j]=curr;
        }

        long long curr_min=in[0];
        long long curr_sum=in[0];
        bool sorted=true;
        long long out=10000000000;
        long long minDiff=1000000000;
        set<long long> difs;
        for(int j=1; j<n; j++){
            if(j==1){
                out=min(out, curr_sum+in[j]);
            }else{
                if(sorted){
                    auto it1=difs.lower_bound(in[j]);
                    auto it2=difs.upper_bound(in[j]);

                    if(it1!=difs.end()){
                        out=min(out, abs(*it1-in[j])+curr_sum);
                    }

                    if(it2!=difs.end()){
                        out=min(out, abs(*it2-in[j])+curr_sum);
                    }
                }else{
                    out=min(out, curr_sum);
                    curr_min=min(curr_min, in[j]);
                    curr_sum+=curr_min;
                }
            }

            if(sorted){
                curr_min=min(in[j], curr_min);
                curr_sum+=curr_min;
                if(sorted && in[j]<=in[j-1]){
                    minDiff=min(minDiff, in[j-1]-in[j]);
                    difs.insert(minDiff);
                }else{
                    sorted=false;
                }
            }
            
        }

        cout<<out<<"\n";

    }


}
