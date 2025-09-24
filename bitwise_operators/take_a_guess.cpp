//https://codeforces.com/contest/1556/problem/D

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

   int n;
   int k;
   cin>>n>>k;
   vector<long long> in;
   vector<long long> sums(3);
   long long and_input=0;
   long long or_input=0;
   long long xor_in=0;

   long long a=0;
   long long b=0;
   long long c=0;

   long long curr_sum=0;
   for(int i=0; i<n; i++){
        if(i==0){
            cout<<"and 1 2" <<"\n" <<flush;
            cin>>and_input;

            if(and_input==-1){
                return 0;
            }

            cout<<"or 1 2"<<"\n"<<flush;
            cin>>or_input;

            if(or_input==-1){
                return 0;
            }

            xor_in=~(and_input) & or_input;
            sums[i]=2*and_input+xor_in;
        }else if(i==1){
            cout<<"and 1 3" <<"\n" <<flush;
            cin>>and_input;

            if(and_input==-1){
                return 0;
            }

            cout<<"or 1 3"<<"\n"<<flush;
            cin>>or_input;

            if(or_input==-1){
                return 0;
            }

            xor_in=~(and_input) & or_input;
            sums[i]=2*and_input+xor_in;
        }else if(i==2){
            cout<<"and 2 3" <<"\n" <<flush;
            cin>>and_input;

            if(and_input==-1){
                return 0;
            }

            cout<<"or 2 3"<<"\n"<<flush;
            cin>>or_input;

            if(or_input==-1){
                return 0;
            }

            xor_in=~(and_input) & or_input;
            sums[i]=2*and_input+xor_in;

            double first=sums[0];
            double second=sums[1];
            double third=sums[2];

            b=((first-second)+third)/2;
            a=first-b;
            c=third-b;

            in.push_back(a);
            in.push_back(b);
            in.push_back(c);
        }else{
            cout<<"and 1 "<<i+1<<"\n"<<flush;
            cin>>and_input;

            if(and_input==-1){
                return 0;
            }

            cout<<"or 1 "<<i+1<<"\n"<<flush;
            cin>>or_input;

            if(or_input==-1){
                return 0;
            }

            xor_in=~(and_input)&or_input;
            curr_sum=2*and_input+xor_in;
            in.push_back(curr_sum-a);
        }

   }

   sort(in.begin(), in.end());
   cout<<"finish "<<in[k-1]<<"\n";






}
