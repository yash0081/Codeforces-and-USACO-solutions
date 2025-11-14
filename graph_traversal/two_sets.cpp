#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int a;
    int b;
    
    cin>>n>>a>>b;
    vector<pair<int, int> > in(n);
    map<int, int> indexes;
    set<int> nums;
    for(int i=0; i<n; i++){
        int curr;
        cin>>curr;
        in[i]={curr, i};
        nums.insert(curr);
        indexes[curr]=i;
    }

    sort(in.begin(), in.end());
    vector<bool> used(n, false);
    vector<int> out(n, 0); //0 for A 1 for B
    bool possible=true;
    for(int i=0; i<n; i++){
        int curr_index=in[i].second;
        int x=in[i].first;
        if(!used[i]){
            if(nums.find(a-x)!=nums.end() && nums.find(b-x)==nums.end()){
                out[curr_index]=0;
                used[curr_index]=true;
                curr_index=indexes[a-x];
                out[curr_index]=0;
                used[curr_index]=true;
                nums.erase(x);
                nums.erase(a-x);
            }else if(nums.find(b-x)!=nums.end() && nums.find(a-x)==nums.end()){
                out[curr_index]=1;
                used[curr_index]=true;
                curr_index=indexes[b-x];
                out[curr_index]=1;
                used[curr_index]=true;
                nums.erase(x);
                nums.erase(b-x);
            }else if(nums.find(a-x)==nums.end() && nums.find(b-x)==nums.end()){
                possible=false;
                break;
            }else{
                if(nums.find(a-b-x)!=nums.end()){
                    out[curr_index]=0;
                    used[curr_index]=true;
                    curr_index=indexes[a-x];
                    out[curr_index]=0;
                    used[curr_index]=true;
                    curr_index=indexes[b-x];
                    out[curr_index]=0;
                    used[curr_index]=true;
                    curr_index=indexes[a-b-x];
                    out[curr_index]=0;
                    used[curr_index]=true;

                    nums.erase(x);
                    nums.erase(a-x);
                    nums.erase(b-x);
                    nums.erase(a-b-x);
                }else if(nums.find(b-a-x)!=nums.end()){
                    out[curr_index]=1;
                    used[curr_index]=true;
                    curr_index=indexes[a-x];
                    out[curr_index]=1;
                    used[curr_index]=true;
                    curr_index=indexes[b-x];
                    out[curr_index]=1;
                    used[curr_index]=true;
                    curr_index=indexes[b-a-x];
                    out[curr_index]=1;
                    used[curr_index]=true;

                    nums.erase(x);
                    nums.erase(a-x);
                    nums.erase(b-x);
                    nums.erase(b-a-x);
                }else{
                    possible=false;
                    break;
                }
            }
        }
    }

    if(possible){
        cout<<"YES"<<"\n";
        for(int i=0; i<n; i++){
            if(i<n-1){
                cout<<out[i]<<" ";
            }else{
                cout<<out[i]<<"\n";
            }
        }
    }else{
        cout<<"NO"<<"\n";
    }


    
}

