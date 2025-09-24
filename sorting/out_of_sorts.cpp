//https://usaco.org/index.php?page=viewproblem2&cpid=834

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("sort.in", "r", stdin);
	freopen("sort.out", "w", stdout);

    int n;
    cin>>n;
    vector<int> in(n);
    vector<int> sorted(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]=curr;
        sorted[i]=curr;
    }

    sort(sorted.begin(), sorted.end());
    map<int, vector<int> > coords;

    for(int i=0; i<n; i++){
        coords[sorted[i]].push_back(i);
    }

    int maximum=0;
    for(int i=n-1; i>=0; i--){
        if(!coords[in[i]].empty()){
            int last=coords[in[i]].back();
            coords[in[i]].pop_back();


            maximum=max(maximum, i-last);
        }
    }

    cout<<maximum+1<<"\n";
}