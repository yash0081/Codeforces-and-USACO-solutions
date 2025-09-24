#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin>>t;
    vector<long long> answers(t);
    for(int i=0; i<t; i++){
        int n;
        int x;
        long long k;
        cin>>n>>x>>k;
        string in;
        cin>>in;

        long long out=0;
        
        int curr=x;
        long long first=0; //first time reaching 0
        long long second=0; //cycle

        for(int j=0; j<n; j++){
            if(in[j]=='L'){
                curr--;
            }else if(in[j]=='R'){
                curr++;
            }

            if(curr==0){
                first=j+1;
                break;
            }
        }


        if(first==0){
            answers[i]=0;
        }else{
            k-=first;
            if(k<0){
                answers[i]=0;
            }else{
                out++;
                int curr2=0;
                for(int j=0; j<n; j++){
                    if(in[j]=='L'){
                        curr2--;
                    }else if(in[j]=='R'){
                        curr2++;
                    }

                    if(curr2==0){
                        second=j+1;
                        break;
                    }
                }

                if(second!=0){
                    out+=(k/second);
                }     
                answers[i]=out;
            }

        }

        
        
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }

    

  
}