//https://codeforces.com/contest/782/problem/B

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<double> pos(n);
    vector<double> speed(n);

    double l=1e9;
    double r=0;
    for(int i=0; i<n; i++){
        double curr;
        cin>>curr;
        pos[i]=curr;

        if(pos[i]<l){
            l=pos[i];
        }

        if(pos[i]>r){
            r=pos[i];
        }
    }

    for(int i=0; i<n; i++){
        double curr;
        cin>>curr;
        speed[i]=curr;
    }

    //binary search
    double ans=1e9;

    double curr_ans=0;
    for(int i=0; i<n; i++){
        double curr_time=(abs(pos[i]-pos[0])/speed[i]);
        if(curr_time>curr_ans){
            curr_ans=curr_time;
        }
    }

    if(curr_ans<ans){
        ans=curr_ans;
    }

    curr_ans=0;
    for(int i=0; i<n; i++){
        double curr_time=(abs(pos[i]-pos[n-1])/speed[i]);
        if(curr_time>curr_ans){
            curr_ans=curr_time;
        }
    }

    if(curr_ans<ans){
        ans=curr_ans;
    }

    bool decider=true;
    double mid=0;
    double midL=0;
    double midR=0;

    double curr_ans1=0;
    double curr_ans2=0;
    double curr_ans3=0;
    double time_curr=0;
    while(decider){
        if(l>r-(1e-6)){
            decider=false;
        }else{
            mid=l+(r-l)/2;
            midL=mid-(1e-6);
            midR=mid+(1e-6);

            curr_ans1=0;
            time_curr=0;
            for(int i=0; i<n; i++){
                time_curr=(abs(pos[i]-mid)/speed[i]);
                if(time_curr>curr_ans1){
                    curr_ans1=time_curr;
                }
            }

            curr_ans2=0;
            time_curr=0;
            for(int i=0; i<n; i++){
                time_curr=(abs(pos[i]-midL)/speed[i]);
                if(time_curr>curr_ans2){
                    curr_ans2=time_curr;
                }
            }

            if(curr_ans1<ans){
                ans=curr_ans1;
            }

            if(curr_ans1<=curr_ans2){
                l=mid+(1e-6);
            }else{
                r=mid;
            }
        }
    }

    cout<<fixed<<ans<<"\n";

}


