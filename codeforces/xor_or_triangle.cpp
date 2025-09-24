#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int x;
        cin>>x;

        bool decider=true;
        long long l=1;
        long long r=x;
        long long mid=0;
        bool possible=false;
        while(decider){
            if(l>r){
                decider=false;
            }else{
                mid=l+(r-l)/2;
                long long check=x^mid;
                if(check+x>mid && check+mid>x && x+mid>check){
                    possible=true;
                    cout<<mid<<"\n";
                    decider=false;
                }else{

                    if(check>mid){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }



                    /*
                    long long check1=x^(mid+1);
                    if(check>check1){
                        //increasing as y goes left
                        if(check>x+mid){
                            l=mid+1;
                        }else if(check<x-mid){
                            r=mid-1;
                        }

                    }else if(check<=check1){
                        //increasing as y goes right
                        if(check>x+mid){
                            r=mid-1;
                        }else if(check<x-mid){
                            l=mid+1;
                        }
                    }
                    
                    */
                    
                }
            }
        }


        if(!possible){
            cout<<-1<<"\n";
        }

 
    }

    return 0;

 
}