//https://usaco.org/index.php?page=viewproblem2&cpid=1352

#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    int c;
    cin>>t>>c;
    set<int> target_set;
    vector<int> targets(t);
    map<int, int> pos;
    for(int i=0; i<t; i++){
        cin>>targets[i];
        pos[targets[i]]=i;
        target_set.insert(targets[i]);
    }

    string command;
    cin>>command;
    vector<int> num_targets(c);
    vector<int> has_ben_hit(t, c);
    vector<int> coordinate(c, 0);
    int curr=0;
    int prev=0;

    set<int> alr_hit;
    for(int i=0; i<c; i++){
        num_targets[i]=prev;
        if(command[i]=='L'){
            curr--;
        }else if(command[i]=='R'){
            curr++;
        }else{
            if(target_set.find(curr)!=target_set.end()){
                if(alr_hit.find(curr)==alr_hit.end()){
                    num_targets[i]++;
                    alr_hit.insert(curr);
                    int index=pos[curr];
                    has_ben_hit[index]=i;
                }
            }
        }
        coordinate[i]=curr;
        prev=num_targets[i];
    }

    vector<int> left1(c, 0);
    vector<int> left2(c, 0);
    vector<int> right1(c, 0);
    vector<int> right2(c, 0);

    set<int> left1_set;
    set<int> left2_set;
    set<int> right1_set;
    set<int> right2_set;

    vector<int> left1hit(c, -1);
    vector<int> left2hit(c, -1);
    vector<int> right1hit(c, -1);
    vector<int> right2hit(c, -1);

    //left1
    prev=0;
    for(int i=c-1; i>=0; i--){
        left1[i]=prev;
        if(command[i]=='F'){
            if(target_set.find(coordinate[i]-1)!=target_set.end()){
                int index=pos[coordinate[i]-1];
                if(left1_set.find(coordinate[i]-1)==left1_set.end() && has_ben_hit[index]>i){
                    left1_set.insert(coordinate[i]-1);
                    left1[i]++;
                    left1hit[index]=i;
                }
            }
        }
        prev=left1[i];
    }

    //left2
    prev=0;
    for(int i=c-1; i>=0; i--){
        left2[i]=prev;
        if(command[i]=='F'){
            if(target_set.find(coordinate[i]-2)!=target_set.end()){
                int index=pos[coordinate[i]-2];
                if(left2_set.find(coordinate[i]-2)==left2_set.end() && has_ben_hit[index]>i){
                    left2_set.insert(coordinate[i]-2);
                    left2[i]++;
                    left2hit[index]=i;
                }
            }
        }
        prev=left2[i];
    }

    //right1
    prev=0;
    for(int i=c-1; i>=0; i--){
        right1[i]=prev;
        if(command[i]=='F'){
            if(target_set.find(coordinate[i]+1)!=target_set.end()){
                int index=pos[coordinate[i]+1];
                if(right1_set.find(coordinate[i]+1)==right1_set.end() && has_ben_hit[index]>i){
                    right1_set.insert(coordinate[i]+1);
                    right1[i]++;
                    right1hit[index]=i;
                }
            }
        }
        prev=right1[i];
    }

    //right2
    prev=0;
    for(int i=c-1; i>=0; i--){
        right2[i]=prev;
        if(command[i]=='F'){
            if(target_set.find(coordinate[i]+2)!=target_set.end()){
                int index=pos[coordinate[i]+2];
                if(right2_set.find(coordinate[i]+2)==right2_set.end() && has_ben_hit[index]>i){
                    right2_set.insert(coordinate[i]+2);
                    right2[i]++;
                    right2hit[index]=i;
                }
            }
        }
        prev=right2[i];
    }

    prev=0;
    int out=0;
    int adder=0;
    for(int i=0; i<c; i++){
        adder=0;
        if(command[i]=='L'){
            if(target_set.find(coordinate[i])!=target_set.end()){
                if(right1hit[pos[coordinate[i]]]<i && has_ben_hit[pos[coordinate[i]]]>=i){
                    adder=1;
                }

                out=max(out, adder+prev+right1[i]);
            }else{
                out=max(out, adder+prev+right1[i]);
                out=max(out, adder+prev+right2[i]);
            }
        }else if(command[i]=='R'){
            if(target_set.find(coordinate[i])!=target_set.end()){
                if(left1hit[pos[coordinate[i]]]<i && has_ben_hit[pos[coordinate[i]]]>=i){
                    adder=1;
                }
                out=max(out, adder+prev+left1[i]);

            }else{
                out=max(out, adder+prev+left1[i]);
                out=max(out, adder+prev+left2[i]);
            }
        }else{
            out=max(out, adder+prev+right1[i]);
            out=max(out, adder+prev+left1[i]);
        }
        prev=num_targets[i];
    }

    out=max(out, num_targets[c-1]);

    cout<<out<<"\n";











}
