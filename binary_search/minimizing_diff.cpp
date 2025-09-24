//https://codeforces.com/contest/1244/problem/E

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    long long k;
    cin>>n>>k;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]=curr;
    }

    sort(in.begin(), in.end());

    long long minL=in[0];
    long long minR=in[n-1];

    long long maxL=in[0];
    long long maxR=in[n-1];

    long long out=in[n-1]-in[0];
    long long ans_copy1=out;
    long long ans_copy2=out;

    bool possible1=true;
    bool possible2=true;

    long long mid1=0;
    long long mid2=0;
    long long mid3=0;

    long long k_copy=k;

    while(minL<=minR){
        mid1=minL+(minR-minL)/3;
        mid2=minR-(minR-minL)/3;

        maxL=mid1;
        maxR=in[n-1];

        ans_copy1=maxR;
        possible1=false;
        
        while(maxL<=maxR){
            k_copy=k;
            mid3=maxL+(maxR-maxL)/2;
            for(int i=0; i<n; i++){
                if(in[i]<=mid1){
                    k_copy-=(mid1-in[i]);
                }else{
                    break;
                }
            }

            for(int i=n-1; i>=0; i--){
                if(in[i]>=mid3){
                    k_copy-=(in[i]-mid3);
                }else{
                    break;
                }
            }

            if(k_copy>=0){
                ans_copy1=min(ans_copy1, mid3);
                maxR=mid3-1;
                possible1=true;
            }else{
                maxL=mid3+1;
            }
        }

        maxL=mid1;
        maxR=in[n-1];

        ans_copy2=maxR;
        possible2=false;
        while(maxL<=maxR){
            k_copy=k;
            mid3=maxL+(maxR-maxL)/2;
            for(int i=0; i<n; i++){
                if(in[i]<=mid2){
                    k_copy-=(mid2-in[i]);
                }else{
                    break;
                }
            }

            for(int i=n-1; i>=0; i--){
                if(in[i]>=mid3){
                    k_copy-=(in[i]-mid3);
                }else{
                    break;
                }
            }

            if(k_copy>=0){
                ans_copy2=min(ans_copy2, mid3);
                maxR=mid3-1;
                possible2=true;
            }else{
                maxL=mid3+1;
            }
        }

        if(possible1 && possible2){
            out=min(out, ans_copy1-mid1);
            out=min(out, ans_copy2-mid2);
            if(ans_copy1-mid1<=ans_copy2-mid2){
                minR=mid2-1;
            }else{
                minL=mid1+1;
            }
        }else if(possible1){
            out=min(out, ans_copy1-mid1);
            minR=mid2-1;
        }else{
            minR=mid1-1;
        }




    }

    if(out<0){
        out=0;
    }

    cout<<out<<"\n";







}
