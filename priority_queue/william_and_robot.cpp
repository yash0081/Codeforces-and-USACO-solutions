//https://codeforces.com/gym/104002/problem/E

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<int> in(n);
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]=curr;
    }

    priority_queue<int, vector<int>, greater<int> > minHeap;
    for(int k=0; k<n; k++){
        minHeap.push(in[k]);
        if(k%2==1){
            minHeap.pop();
        }
    }

    long long out=0;
    int curr=0;
    while(!(minHeap.empty())){
        curr=minHeap.top();
        minHeap.pop();
        out+=curr;
    }

    cout<<out<<"\n";

    








}
