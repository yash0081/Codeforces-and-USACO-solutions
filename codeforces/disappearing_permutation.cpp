#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<int> in(n);
        vector<int> queries(n);

        vector<int> copies(n+1);
        copies[0]=0;

        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;

            copies[j+1]=curr;
        }

        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            queries[j]=curr;
        }

        int sum=0;
        vector<int> out(n);
        for(int j=0; j<n; j++){
            int pos=queries[j];
            bool decider=true;
            int adder=0;
            int position=pos;
            
            if(copies[position]!=position){
                while(decider){
                    if(copies[position]==0){
                        decider=false;
                    }else{
                        adder++;
                        int temp=copies[position];
                        copies[position]=0;
                        position=temp;
                    }
                }
            }else{
                adder=1;
                copies[position]=0;
            }

            out[j]=sum+adder;
            sum+=adder;

        }

    
        for(int j=0; j<n; j++){
            if(j<n-1){
                cout<<out[j]<<" ";
            }else{
                cout<<out[j];
            } 
        }

        cout<<"\n";
    }








}
