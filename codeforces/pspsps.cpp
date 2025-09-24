#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int t;
    cin>>t;
    vector<string> ans;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        string in;
        cin>>in;
        bool possible=true;
        int least=-1;
        int greatest=-1;
        for(int a=1; a<=n; a++){
            least=-1;
            greatest=-1;
            for(int b=0+a-1; b<n; b++){
                if(in[b]=='p'){
                    greatest=b;
                    break;
                }
            }

            for(int b=n-1-(a-1); b>=0; b--){
                if(in[b]=='s'){
                    least=b;
                    break;
                }
            }

            if(greatest!=-1 && least!=-1){
                if(a>greatest-least+1){
                    possible=false;
                    break;
                }
            }
        }

        if(possible){
            ans.push_back("YES");
        }else{
            ans.push_back("NO");
        }
    }

    for(int i=0; i<t; i++){
        cout<<ans[i]<<"\n";
    }


}