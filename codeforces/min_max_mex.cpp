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
        vector<int> in(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        int l=0;
        int r=n+1;
        int mid=0;
        int out=0;
        while(l<=r){
            mid=l+(r-l)/2;
            set<int> below_nums;
            int partitions=0;
            int below=0;
            for(int j=0; j<n; j++){
                if(below_nums.find(in[j])==below_nums.end() && in[j]<mid){
                    below++;
                    below_nums.insert(in[j]);
                }

                if(below==mid){
                    partitions++;
                    below=0;
                    below_nums.clear();
                }
            }

            if(partitions>=k){
                out=max(out, mid);
                l=mid+1;
            }else{
                r=mid-1;
            }
        }

        cout<<out<<"\n";

    }

    








}
