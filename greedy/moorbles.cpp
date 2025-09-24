//https://usaco.org/index.php?page=viewproblem2&cpid=1400

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int l=0; l<t; l++){
        int n;
        int m;
        int k;
        cin>>n>>m>>k;
        vector<int> adderEven(m, 0);
        vector<int> adderOdd(m, 0);
        vector<int> parity(m, 0); //0 for even 1 for odd
        vector<bool> are_unset(m, false);
        vector<int> sum_prefix(m, 0);
        int prev=1e9;
        vector<int> sums(m, 0);

        int curr=0;
        int minEven=1e9;
        int minOdd=minEven;
        int maxEven=0;
        int maxOdd=0;
        int total_sum=n;
        bool possible=true;
        for(int i=0; i<m; i++){
            minEven=1e9;
            minOdd=1e9;
            maxEven=0;
            maxOdd=0;    
            for(int j=0; j<k; j++){
                cin>>curr;
                if(curr%2==0){
                    minEven=min(minEven, curr);
                    maxEven=max(maxEven, curr);
                }else{
                    minOdd=min(minOdd, curr);
                    maxOdd=max(maxOdd, curr);
                }
            }
            
            if(!possible){
                continue;
            }

            if(maxEven==0){
                total_sum+=minOdd;
                adderOdd[i]=minOdd;
                adderEven[i]=-1*maxOdd;
                parity[i]=1;
                sums[i]=total_sum;
                are_unset[i]=true;
            }else if(maxOdd==0){
                total_sum+=minEven;
                adderEven[i]=minEven;
                adderOdd[i]=-1*maxEven;
                parity[i]=0;
                sums[i]=total_sum;
            }else{
                if(maxEven>=maxOdd){
                    parity[i]=0;
                    total_sum+=-1*maxOdd;
                    sums[i]=total_sum;
                    adderEven[i]=-1*maxOdd;
                    adderOdd[i]=-1*maxEven;
                }else{
                    parity[i]=1;
                    total_sum+=-1*maxEven;
                    adderOdd[i]=-1*maxEven;
                    adderEven[i]=-1*maxOdd;
                    sums[i]=total_sum;
                    are_unset[i]=true;
                }
            }

            if(total_sum<=0){
                possible=false;
            }
            
        }

        if(!possible){
            cout<<-1<<"\n";
        }else{
            
            prev=1e9;
            for(int i=m-1; i>=0; i--){
                sum_prefix[i]=min(prev, sums[i]);
                prev=sum_prefix[i];
            }
            
            int extra_adder=0;
            int temp=0;
            
            int newtotal=n;
            for(int i=0; i<m; i++){
                if(are_unset[i]){
                    if(newtotal+adderEven[i]>0){
                        if(sum_prefix[i]-adderOdd[i]+adderEven[i]+extra_adder>0){
                            parity[i]=0;
                            extra_adder+=adderEven[i]-adderOdd[i];
                            newtotal+=adderEven[i];
                        }else{
                            newtotal+=adderOdd[i];
                        }
                    }else{
                        newtotal+=adderOdd[i];
                    }
                }else{
                    newtotal+=adderEven[i];
                }
            }

            for(int i=0; i<m; i++){
                if(parity[i]==0){
                    cout<<"Even";
                }else{
                    cout<<"Odd";
                }

                if(i<m-1){
                    cout<<" ";
                }else{
                    cout<<"\n";
                }
            }
        }
    }
}
