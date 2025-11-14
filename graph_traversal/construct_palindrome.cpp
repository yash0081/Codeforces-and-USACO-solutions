#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int n;
    int m;
    cin>>n>>m;
    vector<vector<int> > adj(n);
    map<pair<int, int>, char> mp;
    for(int i=0; i<m; i++){
        int a;
        int b;
        char c;
        cin>>a>>b>>c;
        a--;
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
        if(b<a){
            swap(a,b);
        }
        mp[{a,b}]=c;
    }

    int start=0;
    int end=n-1;
    queue<pair<int, int> > nodes;
    queue<int> distances;
    bool possible=false;
    int min_distance=1000000000;
    nodes.push({start, end});
    distances.push(0);
    int dist;
    int s1;
    int b1;
    int s2;
    int b2;
    char c1;
    char c2;
    while(!nodes.empty()){
        start=nodes.front().first;
        end=nodes.front().second;
        nodes.pop();
        dist=distances.front();
        distances.pop();

        int smaller=start;
        int bigger=end;
        if(bigger<smaller){
            swap(smaller, bigger);
        }
        
        if(start==end){
            min_distance=min(dist*2, min_distance);
        }else if(mp.find({smaller, bigger})!=mp.end()){
            min_distance=min(dist*2+1, min_distance);
        }else{
            if(2*dist+2<min_distance){
                for(int i=0; i<adj[start].size(); i++){
                    int first_n=adj[start][i];
                    s1=start;
                    b1=first_n;
                    if(b1<s1){
                        swap(s1, b1);
                    }

                    c1=mp[{s1, b1}];
                    for(int j=0; j<adj[end].size(); j++){
                        int second_n=adj[end][j];
                        s2=end;
                        b2=second_n;
                        if(b2<s2){
                            swap(b2, s2);
                        }
                        c2=mp[{s2, b2}];
                        if(c1==c2){
                            nodes.push({first_n, second_n});
                            distances.push(dist+2);
                        }
                    }
                }
            }
        }
    }

    if(possible){
        cout<<min_distance<<"\n";
    }else{
        cout<<-1<<"\n";
    }
    
}

