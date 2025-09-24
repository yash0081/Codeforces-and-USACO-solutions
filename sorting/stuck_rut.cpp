//https://usaco.org/index.php?page=viewproblem2&cpid=1064

#include <bits/stdc++.h>
using namespace std;

struct Cow{
    char d;
    int x;
    int y;

    Cow(char dir, int x_c, int y_c) : d(dir), x(x_c), y(y_c) {}
};

struct Stop{
    int stopped;
    int stopper;
    int time;

    Stop(int s1, int s2, int t): stopped(s1), stopper(s2), time(t) {}

};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;

    vector<Cow> cows;
    for(int i=0; i<n; i++){
        int x; int y; char d;
        cin>>d>>x>>y;
        cows.emplace_back(d,x,y);
    }

    vector<Stop> stops;

    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            Cow c1=cows[i];
            Cow c2=cows[j];

            if(c1.d=='E' && c2.d=='E'){
                if(c1.y==c2.y){
                    if(c1.x<c2.x){
                        stops.emplace_back(i,j, c2.x-c1.x);
                    }else{
                        stops.emplace_back(j,i, c1.x-c2.x);
                    }
                }
            }else if(c1.d=='N' && c2.d=='N'){
                if(c1.x==c2.x){
                    if(c1.y<c2.y){
                        stops.emplace_back(i,j,c2.y-c1.y);
                    }else{
                        stops.emplace_back(j,i,c1.y-c2.y);
                    }
                }
            }else if(c1.d=='E' && c2.d=='N'){
                

            }else if(c1.d=='N' && c2.d=='E'){
                

            }

        }
    }


}