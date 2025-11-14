#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        int m;
        cin>>n>>m;
        vector<pair<int, int> > intervals(m);
        int a=0;
        int b=0;
        for(int j=0; j<m; j++){
            cin>>a>>b;
            intervals.push_back({a,b});
        }

        sort(intervals.begin(), intervals.end());
        vector<int> binary_prefix(n+2, 0);
        for(int j=0; j<m; j++){
            if(j!=0){
                if(intervals[j].first==intervals[j-1].first && intervals[j].second==intervals[j-1].second){
                    continue;
                }else{
                    binary_prefix[intervals[j].first]++;
                    binary_prefix[intervals[j].second+1]--;
                }
            }else{
                binary_prefix[intervals[j].first]++;
                binary_prefix[intervals[j].second+1]--;
            }
        }

        vector<long long> prefix(n+2,0);
        vector<pair<long long, long long> > points;
        for(int j=1; j<=n; j++){
            prefix[j]=prefix[j-1]+binary_prefix[j];
            points.push_back({prefix[j], j});
        }
        vector<int> out(n);
        sort(points.begin(), points.end());
        int curr=0;
        for(int j=points.size()-1; j>=0; j--){
            out[points[j].second-1]=curr;
            curr++;
        }
        for(int j=0; j<n; j++){
            if(j<n-1){
                cout<<out[j]<<" ";
            }else{
                cout<<out[j]<<"\n";
            }
        }

    }

    
}

