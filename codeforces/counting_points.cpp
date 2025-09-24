#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int count=0;
    for(int x=-2; x<=2; x++){
        for(int y=-2; y<=2; y++){
            if(x*x+y*y<=4){
                count++;
            }
        }
    }

    cout<<count<<"\n";

    return 0;

 
}