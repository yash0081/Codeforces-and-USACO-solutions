#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        int curr=n;
        for(int j=0; j<n; j++){
            if(j==0){
                cout<<1<<" ";
            }else{
                cout<<curr<<" ";
                curr--;
            }
        }
    }

}
