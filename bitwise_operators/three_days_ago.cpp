//https://atcoder.jp/contests/abc295/tasks/abc295_d

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    string in;
    cin>>in;
    string state="0000000000";
    long long out=0;
    map<string, int> occurences;
    occurences[state]=1;
    int curr_num=0;
    for(int i=0; i<in.length(); i++){
        curr_num=in[i]='0';
        if(state[curr_num]=='0'){
            state[curr_num]='1';
        }else{
            state[curr_num]='0';
        }

        out+=occurences[state];
        occurences[state]++;
    }

    cout<<out<<"\n";
    


}
