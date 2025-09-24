//https://usaco.org/index.php?page=viewproblem2&cpid=1351

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int k;
    cin>>n>>k;
    vector<int> first_right(k);
    vector<int> first_left(k);
    for(int i=0; i<k; i++){
        int curr;
        cin>>curr;
        first_right[i]=curr;
    }

    int count=0;
    int right_curr=0;
    while(count==0 || right_curr!=0){
        first_left[count]=first_right[right_curr];
        right_curr--;
        if(right_curr<0){
            right_curr=k-1;
        }
        count++;
    }

    vector<int> second_right(k);
    vector<int> second_left(k);

    for(int i=0; i<k; i++){
        int curr;
        cin>>curr;
        second_right[i]=curr;
    }

    count=0;
    right_curr=0;
    while(count==0 || right_curr!=0){
        second_left[count]=second_right[right_curr];
        right_curr--;
        if(right_curr<0){
            right_curr=k-1;
        }
        count++;
    }

    vector<int> right_coord1(n, -1);
    vector<int> left_coord1(n, -1);

    vector<int> right_coord2(n, -1);
    vector<int> left_coord2(n, -1);
    for(int i=0; i<k; i++){
        right_coord1[first_right[i]-1]=i;
        left_coord1[first_left[i]-1]=i;
        right_coord2[second_right[i]-1]=i;
        left_coord2[second_left[i]-1]=i;
    }

    int out=0;
    //right 1 right 2
    map<int, int> distances;
    for(int i=0; i<n; i++){
        if(right_coord1[i]!=-1 && right_coord2[i]!=-1){
            if(right_coord2[i]>=right_coord1[i]){
                distances[right_coord2[i]-right_coord1[i]]++;
                out=max(out, distances[right_coord2[i]-right_coord1[i]]);
            }else{
                distances[right_coord2[i]+k-right_coord1[i]]++;
                out=max(out, distances[right_coord2[i]+k-right_coord1[i]]);
            }
        }
    }
    distances.clear();
    //right 1 left 2
    for(int i=0; i<n; i++){
        if(right_coord1[i]!=-1 && left_coord2[i]!=-1){
            if(left_coord2[i]>=right_coord1[i]){
                distances[left_coord2[i]-right_coord1[i]]++;
                out=max(out, distances[left_coord2[i]-right_coord1[i]]);
            }else{
                distances[left_coord2[i]+k-right_coord1[i]]++;
                out=max(out, distances[left_coord2[i]+k-right_coord1[i]]);
            }
        }
    }
    distances.clear();

    //left 1 right 1
    for(int i=0; i<n; i++){
        if(left_coord1[i]!=-1 && right_coord2[i]!=-1){
            if(right_coord2[i]<=left_coord1[i]){
                distances[left_coord1[i]-right_coord2[i]]++;
                out=max(out, distances[left_coord1[i]-right_coord2[i]]);
            }else{
                distances[left_coord1[i]+k-right_coord2[i]]++;
                out=max(out, distances[left_coord1[i]+k-right_coord2[i]]);
            }
        }
    }

    distances.clear();
    //left 1 left 2
    for(int i=0; i<n; i++){
        if(left_coord1[i]!=-1 && left_coord2[i]!=-1){
            if(left_coord2[i]<=left_coord1[i]){
                distances[left_coord1[i]-left_coord2[i]]++;
                out=max(out, distances[left_coord1[i]-left_coord2[i]]);
            }else{
                distances[left_coord1[i]+k-left_coord2[i]]++;
                out=max(out, distances[left_coord1[i]+k-left_coord2[i]]);
            }
        }
    }

    for(int i=0; i<n; i++){
        if(right_coord1[i]==-1 && right_coord2[i]==-1){
            out++;
        }
    }

    cout<<out<<"\n";










}
