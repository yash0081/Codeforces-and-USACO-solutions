//https://codeforces.com/problemset/problem/632/C

#include <bits/stdc++.h>
using namespace std;

bool stringsort(string s1, string s2){
    return s1+s2<s2+s1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<string> in(n);
    for(int i=0; i<n; i++){
        string curr;
        cin>>curr;
        in[i]=curr;
    }

    sort(in.begin(), in.end(), stringsort);
    string out="";
    for(int i=0; i<n; i++){
        out=out+in[i];
    }

    cout<<out<<"\n";

}