#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<long long> > mins1(n);
    vector<vector<long long> > mins2(n);
    vector<long long> in1(n);
    vector<long long> in2(n);
    for(int i=0; i<n; i++){
        cin>>in1[i];
        in1[i]--;
        mins1[in1[i]].push_back(min(i, n-i-1)+1);
    }

    for(int i=0; i<n; i++){
        cin>>in2[i];
        in2[i]--;
        mins2[in2[i]].push_back(min(i, n-i-1)+1);
    }

    for(int i=0; i<n; i++){
        sort(mins1[i].begin(), mins1[i].end());
        sort(mins2[i].begin(), mins2[i].end());
    }

    vector<vector<long long> > prefix(n);
    long long prev=0;
    for(int i=0; i<n; i++){
        prev=0;
        for(int j=0; j<mins2[i].size(); j++){
            prefix[i].push_back(prev+mins2[i][j]);
            prev=prefix[i][j];
        }
    }

    vector<long long> sum_total(n+1, 0);
    for(int i=1; i<=n; i++){
        sum_total[i]=sum_total[i-1]+i;
    }

    long long out=0;
    for(int i=0; i<n; i++){
        if(in1[i]==in2[i]){
            out+=sum_total[i]+sum_total[n-i-1];
        }
    }

    int pter=0;
    for(int i=0; i<n; i++){
        pter=mins2[i].size()-1;
        for(int j=mins1[i].size()-1; j>=0; j--){
            int copy=pter;
            out+=mins1[i][j]*(mins2[i].size()-pter-1);
            for(int l=copy; l>=0; l--){
                if(pter<0){
                    break;
                }
                if(mins1[i][j]<=mins2[i][pter]){
                    out+=mins1[i][j];
                    pter--;
                }else{
                    out+=prefix[i][pter];
                    break;
                }
            }
        }
    }

    cout<<out<<"\n";

}

