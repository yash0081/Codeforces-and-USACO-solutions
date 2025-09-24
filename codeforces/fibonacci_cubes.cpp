#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    vector<int> fib(10,0);
    fib[0]=1;
    fib[1]=2;
    for(int j=2; j<10; j++){
        fib[j]=fib[j-1]+fib[j-2];
    }
    for(int i=0; i<t; i++){
        int n;
        int m;
        cin>>n>>m;
        
        string out="";
        vector<int> m_s(3);
        bool possible=false;
        for(int j=0; j<m; j++){
            
            possible=false;
            for(int k=0; k<3; k++){
                int curr;
                cin>>curr;
                m_s[k]=curr;
            }

            sort(m_s.begin(), m_s.end());
            if(m_s[0]>=fib[n-1] && m_s[2]>=(fib[n-1]+fib[n-2])){
                possible=true;
            }

            if(possible){
                out=out+'1';
            }else{
                out=out+'0';
            }
        }
        

        cout<<out<<"\n";
    }
    




}
