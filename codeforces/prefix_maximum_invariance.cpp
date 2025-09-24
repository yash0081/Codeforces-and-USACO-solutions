#include <bits/stdc++.h>
using namespace std;

struct Comp{
    bool operator()(const pair<long long, long long>&p1, const pair<long long, long long> &p2) const{
        if(p1.second==p2.second){
            return p1.first>p2.first;
        }
        return p1.second<p2.second;
    }
};

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<long long> first(n);
        vector<long long> second(n);
        for(int j=0; j<n; j++){
            cin>>first[j];
        }

        for(int j=0; j<n; j++){
            cin>>second[j];
        }

        long long out=0;
        for(int j=0; j<n; j++){
            if(first[j]==second[j]){
                out+=1+j+(n-1-1)+j*(n-j-1);
            }
        }

        set<pair<long, long long> > collector;
        long long a_max=0;
        long long curr=0;
        for(int j=0; j<n; j++){
            curr=max(curr, first[j]);
            if(curr>=a_max){
                a_max=curr;
                collector.clear();
                collector.insert({j, curr});
            }else{
                collector.insert({j, curr});
                if(second[j]<=curr){
                    auto it=collector.lower_bound({INT_MIN, second[j]});
                    if(it!=collector.end()){
                        out+=(it->first*(n-j-1));
                    }
                }
                

            }
        }

        cout<<out<<"\n";
    }
}

