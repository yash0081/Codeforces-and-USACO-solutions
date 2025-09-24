//https://codeforces.com/contest/847/problem/B

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]=curr;
    }

    vector<int> seg_number(n);
    int curr_segments=0;
    vector<int> last_num(n);
    for(int i=0; i<n; i++){
        if(curr_segments==0){
            seg_number[i]=0;
            last_num[curr_segments]=in[i];
            curr_segments++;
        }else{
            bool possible=false;
            int curr_interval=curr_segments;

            //binary search
            int l=0;
            int r=curr_segments-1;
            int mid=0;
            while(l<=r){
                mid=l+(r-l)/2;
                if(last_num[mid]<in[i]){
                    r=mid-1;
                    curr_interval=min(curr_interval, mid);
                    possible=true;
                }else{
                    l=mid+1;
                }
            }

            if(possible){
                seg_number[i]=curr_interval;
                last_num[curr_interval]=in[i];
            }else{
                seg_number[i]=curr_segments;
                last_num[curr_segments]=in[i];
                curr_segments++;
            }
        }
    }

    vector<vector<int> > out(n);
    for(int i=0; i<n; i++){
        int curr_seg_num=seg_number[i];
        out[curr_seg_num].push_back(in[i]);
    }

    for(int i=0; i<curr_segments; i++){
        for(int j=0; j<out[i].size(); j++){
            cout<<out[i][j]<<" ";
        }
        cout<<"\n";
    }





}
