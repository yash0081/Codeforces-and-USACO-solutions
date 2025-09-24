#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n,x,y;
        cin>>n>>x>>y;
        vector<int> answer(n+1,-1);
        answer[x]=0;
        answer[y]=1;
        for(int a=1; a<=n; a++){
            if(answer[a]==-1){
                int prev=-1;
                int next=-1;
                if(a==1){
                    prev=answer[n];
                }else{
                    prev=answer[a-1];
                }

                if(a==n){
                    next=answer[1];
                }else{
                    next=answer[a+1];
                }

                bool zero=false;
                bool one=false;
                bool two=false;

                if(prev==0 || next==0){
                    zero=true;
                }

                if(prev==1 || next==1){
                    one=true;
                }

                if(prev==2 || next==2){
                    two=true;
                }

                if(!(zero)){
                    answer[a]=0;
                }else if(!(one)){
                    answer[a]=1;
                }else if(!(two)){
                    answer[a]=2;
                }
            }
        }

        for(int a=1; a<=n; a++){
            cout<<answer[a]<<" ";
        }
        cout<<"\n";
    }


}