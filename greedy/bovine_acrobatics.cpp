#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int m;
    int k;
    cin>>n>>m>>k;
    vector<int> in;
    int total=0;
    for(int i=0; i<n; i++){
        int a;
        int b;
        cin>>a>>b;
        total+=b;
        for(int j=0; j<b; j++){
            in.push_back(a);
        }
    }

    priority_queue<int> pq;
    sort(in.begin(), in.end());
    int pq_length=0;
    int out=0;
    for(int i=total-1; i>=0; i--){
        pq_length=pq.size();
        if(!pq.empty()){
            int curr=pq.top();
            pq.pop();
            if(curr>=in[i]+k){
                curr=in[i];
                out++;
            }else{
                if(pq_length<m){
                    pq.push(in[i]);
                    out++;
                }
            }
            pq.push(curr);
        }else{
            out++;
            pq.push(in[i]);
        }
    }

    cout<<out<<"\n";





}
