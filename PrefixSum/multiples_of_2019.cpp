//https://atcoder.jp/contests/abc164/tasks/abc164_d

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	string in;
    cin>>in;
    int n=in.length();
    int freq[2019];
    for(int i=0; i<2019; i++){
        freq[i]=0;
    }

    vector<int> prefix;
    prefix.push_back(0);
    int prev=0;
    int index=0;
    int power=1;

    long long out=0;
    int curr=0;
    for(int i=n-1; i>=0; i--){
        prev=prefix[index];
        freq[prev]++;
        
        int num=in[i]-'0';
        curr=((num*power)%2019+prev)%2019;
        out+=freq[curr];
        prefix.push_back(curr);
        index++;
        power=(power*10)%2019;

    }

    cout<<out<<"\n";
    

}