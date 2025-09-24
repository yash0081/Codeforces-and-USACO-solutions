#include <bits/stdc++.h>
using namespace std;


int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int m;
        int n;
        cin>>m>>n;
        vector<int> in(m);
        vector<int> bag(n);

        for(int j=0; j<m; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            bag[j]=curr;
        }

        vector<int> suffix(m+1,0);
        int curr_pointer=n-1;
        for(int j=m-1; j>=0; j--){
            if(in[j]>=curr_pointer){
                suffix[j]=suffix[j+1]+1;
                curr_pointer--;
            }else{
                suffix[j]=suffix[j+1];
            }
        }

        int picked=0;
        curr_pointer=0;
        int out=INT_MAX;
        for(int j=0; j<m; j++){
            if(picked+suffix[j]>=n){
                out=0;
                break;
            }else if(picked+suffix[j]==n-1){
                out=min(out, bag[curr_pointer]);
            }

            if(in[j]>=bag[curr_pointer]){
                curr_pointer++;
                picked++;
            }
        }

        if(out==INFINITY){
            cout<<-1<<"\n";
        }else{
            cout<<out<<"\n";
        }

        /*

        //precompute sugsegments from right to left
        int curr_pointer=n-1;
        vector<int> solvable(m+1,n);
        for(int j=m-1; j>=0; j--){
            if(in[j]>=bag[curr_pointer]){
                solvable[j]=curr_pointer;
                curr_pointer--;
            }else{
                solvable[j]=solvable[j+1];
            }
        }

        curr_pointer=0;
        bool possible=false;
        int out=1000000000;
        for(int j=0; j<m; j++){
            if(solvable[j]==curr_pointer+1){
                possible=true;
                out=min(out, bag[curr_pointer]);
            }

            if(in[j]>=bag[curr_pointer]){
                curr_pointer++;
            }
        }

        cout<<out<<"\n";
        
        */
        
    }

    

    



}
