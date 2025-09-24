//https://cses.fi/problemset/task/2185

#include <bits/stdc++.h>
using namespace std;

long long n;
int k;
vector<long long> in(20);

long long sum(int end, long long sum_n){
    if(end==0){
        return 0;
    }else{
        long long sum_out=0;
        for(int i=0; i<end; i++){
            sum_out+=(sum_n/in[i]);
            sum_out-=sum(i, sum_n/in[i]);
        }
        return sum_out;
    }
}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    cin>>n>>k;
    for(int i=0; i<k; i++){
        long long curr;
        cin>>curr;
        in[i]=curr;
    }

    long long out=sum(k, n);
    cout<<out<<"\n";




}
