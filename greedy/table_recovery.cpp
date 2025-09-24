//https://usaco.org/index.php?page=viewproblem2&cpid=1472

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<int> > in(n, vector<int>(n));
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>in[i][j];
        }
    }

    if(n==1){
        cout<<in[0][0];
    }else{
        vector<int> frequency(2*n+1, 0);
        vector<vector<int> > mapper(n+2);
        int curr=1;
        for(int i=2; i<n+1; i++){
            frequency[i]=curr;
            frequency[2*n+1-curr]=curr;
            mapper[curr].push_back(i);
            mapper[curr].push_back(2*n+1-curr);
        }

        frequency[n+1]=n;
        mapper[n].push_back(n+1);

        vector<int> input_freq(2*n+1, 0);
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                input_freq[in[i][j]]++;
            }
        }

        vector<int> adj_swap(2*n+1, 0);
        for(int i=2; i<=2*n; i++){
            if(input_freq[i]!=frequency[i]){
                for(int j=i+1; j<=2*n; j++){
                    if(input_freq[j]==frequency[i]){
                        input_freq[j]=input_freq[i];
                        input_freq[i]=frequency[i];

                        int temp1=adj_swap[i];
                        int temp2=adj_swap[j];
                        if(temp2==0){
                            adj_swap[i]=j;
                        }else{
                            adj_swap[i]=temp2;
                        }

                        if(temp1==0){
                            adj_swap[j]=i;
                        }else{
                            adj_swap[j]=temp1;
                        }

                        break;
                    }
                }
            }
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(adj_swap[in[i][j]]!=0){
                    in[i][j]=adj_swap[in[i][j]];
                }
            }
        }

        vector<int> same_swap(n+2, 0); //0 not done, 1 is swap, 2 is no swap
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(same_swap[frequency[in[i][j]]]==0){
                    if(mapper[frequency[in[i][j]]][0]==in[i][j]){
                        same_swap[frequency[in[i][j]]]=2;
                    }else{
                        same_swap[frequency[in[i][j]]]=1;
                    }
                }
            }
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(same_swap[frequency[in[i][j]]]==1){
                    if(mapper[frequency[in[i][j]]][0]==in[i][j]){
                        in[i][j]=mapper[frequency[in[i][j]]][1];
                    }else{
                        in[i][j]=mapper[frequency[in[i][j]]][0];
                    }
                }
            }
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(j<n-1){
                    cout<<in[i][j]<<" ";
                }else{
                    cout<<in[i][j]<<"\n";
                }
            }
        }
    }
    


}

