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
        vector<int> copy(n);
        for(int j=0; j<n; j++){
            cin>>in[j];
            copy[j]=in[j];
        }

        sort(copy.begin(), copy.end());
        bool start=true;
        int curr=0;
        int counter=0;

        bool possible=true;
        for(int j=0; j<n; j++){
            if(start){
                curr=copy[j];
                counter=1;
                start=false;
            }else{
                if(copy[j]!=copy[j-1]){
                    if(counter%curr!=0){
                        possible=false;
                        break;
                    }else{
                        curr=copy[j];
                        counter=1;
                    }
                }else{
                    counter++;
                }
            }
        }

        if(counter%curr!=0){
            possible=false;
        }

        if(possible){
            vector<int> counters(n+1, 0);
            vector<int> counter_num(n+1, 0);
            int curr_max=1;
            vector<int> out(n, 0);
            for(int j=0; j<n; j++){
                if(counters[in[j]]==0){
                    counter_num[in[j]]=curr_max;
                    curr_max++;
                }

                out[j]=counter_num[in[j]];
                counters[in[j]]++;
                if(counters[in[j]]==in[j]){
                    counters[in[j]]=0;
                }
            }

            for(int j=0; j<n; j++){
                if(j<n-1){
                    cout<<in[j]<<" ";
                }else{
                    cout<<in[j]<<"\n";
                }
            }
        }else{
            cout<<-1<<"\n";
        }
    }
}

