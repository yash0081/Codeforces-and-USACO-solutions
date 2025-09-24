//https://codeforces.com/problemset/problem/1117/C

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    long long x1;
    long long y1;

    long long x2;
    long long y2;

    cin>>x1>>y1;
    cin>>x2>>y2;

    //cout<<x1<<" "<<y1<<"\n";
    //cout<<x2<<" "<<y2<<"\n";

    int n;
    string in;

    cin>>n;
    cin>>in;

    vector<long long> delta_x(n+1);
    vector<long long> delta_y(n+1);
    delta_x[0]=0;
    delta_y[0]=0;
    for(int i=1; i<=n; i++){
        if(in[i-1]=='U'){
            delta_x[i]=delta_x[i-1];
            delta_y[i]=delta_y[i-1]+1;
        }else if(in[i-1]=='D'){
            delta_x[i]=delta_x[i-1];
            delta_y[i]=delta_y[i-1]-1;
        }else if(in[i-1]=='L'){
            delta_x[i]=delta_x[i-1]-1;
            delta_y[i]=delta_y[i-1];
        }else if(in[i-1]=='R'){
            delta_x[i]=delta_x[i-1]+1;
            delta_y[i]=delta_y[i-1];
        }
    }


    //binary search
    long long low=0;
    long long high=1e18;
    long long mid=0;

    long long out=high;
    bool possible=false;

    while(low<=high){
        mid=low+(high-low)/2;
        long long cycles=mid/n;
        long long adder=mid%n;
        
        long long cx=cycles*delta_x[n]+x1;
        long long cy=cycles*delta_y[n]+y1;

        cx+=delta_x[adder];
        cy+=delta_y[adder];

        long long distance=abs(cx-x2)+abs(cy-y2);

        if(distance<=mid){
            high=mid-1;
            out=min(out, mid);
            possible=true;

            //cout<<mid<<" "<<"YES "<<cx<<" "<<cy<<"\n";
        }else{
            low=mid+1;
            //cout<<mid<<" "<<"NO "<<cx<<" "<<cy<<" "<<abs(cx-x2)+abs(cx-y2)<<"\n";

            
        }
    }
    
    
    if(possible){
        cout<<out<<"\n";
    }else{
        cout<<-1<<"\n";
    }

    



}
