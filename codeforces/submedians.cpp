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
        int minimum=300000;
        int maximum=1;
        vector<int> in(n);
        for(int j=0; j<n; j++){
            cin>>in[j];
            minimum=min(in[j], minimum);
            maximum=max(in[j], maximum);
        }

        int l=minimum;
        int r=maximum;
        int mid1=0;
        int mid2=0;

        int out=0;
        int out_l=0;
        int out_r=0;
        vector<int> pref1(n+1);
        map<int, int> prefix_mins1;

        vector<int> pref2(n+1);
        map<int, int> prefix_mins2;
        while(l<=r){
            int templ1=0;
            int tempr1=0;
            int templ2=0;
            int tempr2=0;
            mid1=l+(r-l)/3;
            mid2=r-(r-l)/3;
            pref1[0]=0;
            pref2[0]=0;
            prefix_mins1[0]=0;
            for(int j=1; j<=n; j++){
                pref1[j]=pref1[j-1];
                if(in[j-1]>=mid1){
                    pref1[j]++;
                }else if(in[j-1]<mid1){
                    pref1[j]--;
                }
                prefix_mins1[pref1[j]]=-1;

                pref2[j]=pref2[j-1];
                if(in[j-1]>=mid2){
                    pref2[j]++;
                }else if(in[j-1]<mid2){
                    pref2[j]--;
                }

                prefix_mins2[pref2[j]]=-1;
            }
            bool decider1=false;
            bool decider2=false;
            for(int j=1; j<=n; j++){
                if(prefix_mins1[pref1[j]]!=-1){
                    if(j-prefix_mins1[pref1[j]]>=k){
                        tempr1=j;
                        templ1=prefix_mins1[pref1[j]]+1;
                        break;
                    }
                }else{
                    prefix_mins1[pref1[j]]=j;
                }
            }

            for(int j=1; j<=n; j++){
                if(prefix_mins2[pref2[j]]!=-1){
                    if(j-prefix_mins2[pref2[j]]>=k){
                        tempr2=j;
                        templ2=prefix_mins2[pref2[j]]+1;
                        break;
                    }
                }else{
                    prefix_mins2[pref2[j]]=j;
                }
            }

            if(decider1 && decider2){
                out=max(out, mid2);
                out_l=templ2;
                out_r=tempr2;
            }else{
                if(decider1){
                    out=max(out, mid1);
                    out_l=templ1;
                    out_r=tempr1;
                }else if(decider2){
                    out=max(out, mid2);
                    out_l=templ2;
                    out_r=tempr2;
                }else{
                    l=mid1+1;
                    r=mid2-1;
                }
            }

            

            prefix_mins1.clear();
            prefix_mins2.clear();
        }

        cout<<out<<" "<<out_l<<" "<<out_r<<"\n";
    }

}
