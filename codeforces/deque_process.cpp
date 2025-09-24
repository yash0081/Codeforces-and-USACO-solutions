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
        vector<int> in(n);
        int pos=n/2;
        for(int j=0; j<n; j++){
            cin>>in[j];
        }

        vector<char> out(n);
        out[n-1]='L';
        int last=in[n/2];
        int l_pointer=pos-1;
        int r_pointer=pos+1;
        int parity=-1; //0 for increasing 1 for decreasing
        for(int j=1; j<n; j++){
            if(l_pointer>=0 && r_pointer<n){
                int left=in[l_pointer];
                int right=in[r_pointer];
                if(left>last && right>last){
                    if(right>left){
                        last=in[r_pointer];
                        r_pointer++;
                        parity=0;
                        out[n-j-1]='R';
                    }else{
                        last=in[l_pointer];
                        l_pointer--;
                        parity=0;
                        out[n-j-1]='L';
                    }
                }else if(left<last && right<last){
                    if(right<left){
                        last=in[r_pointer];
                        r_pointer++;
                        parity=1;
                        out[n-j-1]='R';
                    }else{
                        last=in[l_pointer];
                        l_pointer--;
                        parity=1;
                        out[n-j-1]='L';
                    }
                }else{
                    if(parity==-1){
                        if(right>last){
                            last=in[r_pointer];
                            r_pointer++;
                            out[n-j-1]='R';
                        }else if(left>last){
                            last=in[l_pointer];
                            l_pointer--;
                            out[n-j-1]='L';
                        }
                        parity=0;
                    }else{
                        if(parity==0){
                            if(right<last){
                                last=in[r_pointer];
                                r_pointer++;
                                parity=1;
                                out[n-j-1]='R';
                            }else if(left<last){
                                last=in[l_pointer];
                                l_pointer--;
                                parity=1;
                                out[n-j-1]='L';
                            }
                        }else{
                            if(right>last){
                                last=in[r_pointer];
                                r_pointer++;
                                parity=0;
                                out[n-j-1]='R';
                            }else if(left>last){
                                last=in[l_pointer];
                                l_pointer--;
                                parity=0;
                                out[n-j-1]='L';
                            }
                        }
                    }
                }
            }else{
                if(l_pointer>=0){
                    for(int p=j; p<n; p++){
                        out[n-p-1]='L';
                    }
                }else{
                    for(int p=j; p<n; p++){
                        out[n-p-1]='R';
                    }
                }
                break;
            }
                
        }

        for(int j=0; j<n; j++){
            cout<<out[j];
        }

        cout<<"\n";

    }

}
