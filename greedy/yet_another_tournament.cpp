//https://codeforces.com/contest/1783/problem/C

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        long long m;
        cin>>n>>m;
        vector<long long> in(n);
        vector<long long> sorted(n);
        for(int j=0; j<n; j++){
            long long curr;
            cin>>curr;
            in[j]=curr;
            sorted[j]=curr;
        }

        sort(sorted.begin(), sorted.end());
        
        if(i==84){
            cout<<n<<" "<<m<<" ";
            for(int j=0; j<n; j++){
                cout<<in[j]<<" ";
            }
            cout<<"\n";
        }
        

        //binary search place
        int out=n;
        int l=0;
        int r=n-1;
        int mid=0;
        bool possible=true;

        long long curr=0;
        int count=1;
        int big_count=0;
        int sorted_counter=0;
        while(l<=r){
            possible=true;
            mid=l+(r-l)/2;
            curr=in[n-mid-1];
            count=1;
            big_count=0;
            sorted_counter=0;
            while(count<n-mid-1){
                if(sorted[sorted_counter]==in[n-mid-1]){
                    if(big_count==0){
                        big_count=1;
                        sorted_counter++;
                    }else{
                        curr+=sorted[sorted_counter];
                        sorted_counter++;
                        count++;
                    }
                }else{
                    curr+=sorted[sorted_counter];
                    sorted_counter++;
                    count++;
                }
                
            }

            if(curr<=m){
                possible=true;
            }else{
                curr=0;
                count=0;
                while(count<n-mid){
                    curr+=sorted[count];
                    count++;
                }
                if(curr<=m){
                    possible=true;
                }else{
                    possible=false;
                }
                
            }

            if(possible){
                out=min(out, mid);
                r=mid-1;
            }else{
                l=mid+1;
            }
        }

        cout<<out+1<<"\n";
        

    }





}
