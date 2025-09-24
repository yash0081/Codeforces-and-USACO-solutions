//https://cses.fi/problemset/task/1161

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int x;
    int n;
    cin>>x>>n;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]=curr;
    }

    priority_queue<long long, vector<long long>, greater<long long> > minHeap;

    for(int i=0; i<n; i++){
        minHeap.push(in[i]);
    }

    long long out=0;
    while(minHeap.size()>=2){
        int stick1=minHeap.top();
        minHeap.pop();
        int stick2=minHeap.top();
        minHeap.pop();

        out+=(stick1+stick2);
        minHeap.push(stick1+stick2);
    }

    cout<<out<<"\n";



}
