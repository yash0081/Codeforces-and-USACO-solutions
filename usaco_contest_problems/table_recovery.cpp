#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    cin>>n;
    vector<vector<int> > in(n, vector<int>(n));
    vector<int> input_freq(2*n+1, 0);
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            cin>>in[i][j];
            input_freq[in[i][j]]++;
        }
    }

    if(n==1){
        cout<<in[0][0]<<"\n";
    }else{
        vector<int> true_freq(2*n+1, 0);
        int curr=1;
        vector<vector<int> > mapper(n+1);
        for(int i=2; i<=n; i++){
            true_freq[i]=curr;
            true_freq[2*n+1-curr]=curr;
            mapper[curr].push_back(i);
            mapper[curr].push_back(2*n+1-curr);
            curr++;
        }

        true_freq[n+1]=n;
        vector<int> actual_swap(2*n+1, 0); //0 for no swap
        for(int i=2; i<=2*n; i++){
            if(input_freq[i]!=true_freq[i]){
                for(int j=i+1; j<=2*n; j++){
                    if(input_freq[j]==true_freq[i]){
                        input_freq[j]=input_freq[i];
                        input_freq[i]=true_freq[i];

                        int temp1=actual_swap[i];
                        int temp2=actual_swap[j];
                        if(temp1==0){
                            actual_swap[j]=i;
                        }else{
                            actual_swap[j]=temp1;
                        }

                        if(temp2==0){
                            actual_swap[i]=j;
                        }else{
                            actual_swap[i]=temp2;
                        }
                    }
                }
            }
        }

        vector<int> replacer(2*n+1, 0); //0 for no replace
        for(int i=2; i<=2*n; i++){
            if(actual_swap[i]!=0){
                replacer[actual_swap[i]]=i;
            }
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(replacer[in[i][j]]!=0){
                    in[i][j]=replacer[in[i][j]];
                }
            }
        }

        vector<bool> swap1(n+1, false);
        vector<bool> swap2(n+1, false);

        vector<vector<int> > first(n, vector<int>(n, 0));
        vector<vector<int> > second(n, vector<int>(n, 0));

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(in[i][j]==2){
                    for(int l=0; l<n; l++){
                        if(l!=j){
                            int curr_freq=true_freq[in[i][l]];
                            if(in[i][l]<=n+1){
                                swap2[curr_freq]=true;
                            }else{
                                swap1[curr_freq]=true;
                            }
                        }
                    }
                    swap2[1]=true;
                    break;
                }
            }
        }

        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(in[i][j]==n+1){
                    first[i][j]=n+1;
                    second[i][j]=n+1;
                }else{
                    int curr_freq=true_freq[in[i][j]];
                    int curr_index=0;
                    if(mapper[curr_freq][1]==in[i][j]){
                        curr_index=1;
                    }
                    if(swap1[curr_freq]){
                        first[i][j]=mapper[curr_freq][1-curr_index];
                        second[i][j]=in[i][j];
                    }else{
                        first[i][j]=in[i][j];
                        second[i][j]=mapper[curr_freq][1-curr_index];
                    }
                }
            }
        }

        bool possible1=true;
        bool possible2=true;

        for(int i=0; i<n; i++){
            int curr_max=0;
            int curr_min=2*n;
            for(int j=0; j<n; j++){
                curr_max=max(curr_max, first[i][j]);
                curr_min=min(curr_min, first[i][j]);
            }

            if(curr_max-curr_min>n-1){
                possible1=false;
                break;
            }
        }

        for(int i=0; i<n; i++){
            int curr_max=0;
            int curr_min=2*n;
            for(int j=0; j<n; j++){
                curr_max=max(curr_max, first[j][i]);
                curr_min=min(curr_min, first[j][i]);
            }

            if(curr_max-curr_min>n-1){
                possible1=false;
                break;
            }
        }

        for(int i=0; i<n; i++){
            int curr_max=0;
            int curr_min=2*n;
            for(int j=0; j<n; j++){
                curr_max=max(curr_max, second[i][j]);
                curr_min=min(curr_min, second[i][j]);
            }

            if(curr_max-curr_min>n-1){
                possible2=false;
                break;
            }
        }

        for(int i=0; i<n; i++){
            int curr_max=0;
            int curr_min=2*n;
            for(int j=0; j<n; j++){
                curr_max=max(curr_max, second[j][i]);
                curr_min=min(curr_min, second[j][i]);
            }

            if(curr_max-curr_min>n-1){
                possible2=false;
                break;
            }
        }

        if(possible1 && !possible2){
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    if(j<n-1){
                        cout<<first[i][j]<<" ";
                    }else{
                        cout<<first[i][j]<<"\n";
                    }
                }
            }
        }else if(possible2 && !possible1){
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    if(j<n-1){
                        cout<<second[i][j]<<" ";
                    }else{
                        cout<<second[i][j]<<"\n";
                    }
                }
            }
        }else{
            bool first_min=true;
            for(int i=0; i<n; i++){
                for(int j=0; j<n; j++){
                    if(second[i][j]<first[i][j]){
                        first_min=false;
                        i=n;
                        break;
                    }else if(first[i][j]<second[i][j]){
                        i=n;
                        break;
                    }
                }
            }

            if(first_min){
                for(int i=0; i<n; i++){
                    for(int j=0; j<n; j++){
                        if(j<n-1){
                            cout<<first[i][j]<<" ";
                        }else{
                            cout<<first[i][j]<<"\n";
                        }
                    }
                }
            }else{
                for(int i=0; i<n; i++){
                    for(int j=0; j<n; j++){
                        if(j<n-1){
                            cout<<second[i][j]<<" ";
                        }else{
                            cout<<second[i][j]<<"\n";
                        }
                    }
                }
            }
        }
    }

    






    


}

