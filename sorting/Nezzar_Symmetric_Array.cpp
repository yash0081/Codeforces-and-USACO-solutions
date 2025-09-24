//https://codeforces.com/problemset/problem/1478/C

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    vector<string> answers(t);
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<long long> in(2*n);
        for(int j=0; j<2*n; j++){
            long long curr;
            cin>>curr;
            in[j]=curr;
        }

        sort(in.begin(), in.end());


        bool first=true;
        bool second=true;
        set<int> diff;
        for(int j=0; j<2*n; j+=2){
            if(in[j]==in[j+1] && in[j]%2==0){
                /*
                if(diff.find(in[j])==diff.end()){
                    diff.insert(in[j]);
                }else{
                    second=false;
                    break;
                }
                */
                
            }else{
                first=false;
                break;
            }
        }

        if(first && second){
            long long total=0;
            int multiply=n;
            bool third=true;
            set<long long> differences;
            for(int j=2*n-1; j>=0; j-=2){
                
                if(((in[j])/2-total)%multiply!=0){
                    third=false;
                    break;
                }

                long long curr=((in[j])/2-total)/(multiply);

                if(curr<=0){
                    third=false;
                    break;
                }

                if(differences.find(curr)==differences.end()){
                    differences.insert(curr);
                }else{
                    third=false;
                    break;
                }

                total+=curr;
                multiply--;
            }

            if(third){
                answers[i]="YES";
            }else{
                answers[i]="NO";
            }
        }else{
            answers[i]="NO";
        }
    }

    for(int i=0; i<t; i++){
        cout<<answers[i]<<"\n";
    }


}