//https://codeforces.com/problemset/problem/1805/F1

#include <bits/stdc++.h>
using namespace std;

vector<long long> vector_sorter(vector<long long>& input){
    int m=input.size();
    int rep=m - 1;                    // we want rep = m−1 smallest sums
    using T=tuple<long long,int,int>; // (sum, bucket‑i, index‑j)

    // min‑heap by sum
    priority_queue<T, vector<T>, greater<T>> pq;
    
    // initialize: each bucket i contributes its first sum a[i]+a[i+1]
    for(int i=0; i<rep; i++){
        pq.emplace(input[i]+input[i+1], i, i+1);
    }

    vector<long long> next;
    next.reserve(rep);

    // extract rep times the current minimum, and advance that bucket
    for(int k=0; k<rep; k++){
        auto [sum, i, j]=pq.top();
        pq.pop();
        next.push_back(sum);
        // push the next element from bucket i, if any
        if(j+1<m){
            pq.emplace(input[i]+input[j+1], i, j+1);
        }
    }

    return next;

}

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<long long> in(n);
    for(int i=0; i<n; i++){
        long long curr;
        cin>>curr;
        in[i]=curr;
    }

    sort(in.begin(), in.end());

    long long out=0;
    long long adder=0;

    for(int i=n; i>1; i--){
        long long minimum=in[0];
        
        for(int j=0; j<in.size(); j++){
            in[j]-=minimum;
        }

        adder+=((long long)(minimum*pow(2, n-1))%(1000000007));
        in=vector_sorter(in);
    }

    out=in[0];
    cout<<((out+adder)%1000000007);

    


}
