#include <bits/stdc++.h>
using namespace std;

struct Point{
    long long x;
    long long y;
    int ind; 
};

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;
        vector<Point> points1(n);
        vector<Point> points2(n);
        for(int j=0; j<n; j++){
            cin>>points1[j].x>>points1[j].y;
            points1[j].ind=j+1;
            points2[j].x=points1[j].x;
            points2[j].y=points1[j].y;
            points2[j].ind=points1[j].ind;
        }

        sort(points1.begin(), points1.end(), [](const Point&a, const Point&b){
            if(a.x==b.x){
                return a.y<b.y;
            }else{
                return a.x<b.x;
            }
        });

        sort(points2.begin(), points2.end(), [](const Point&a, const Point&b){
            if(a.y==b.y){
                return a.x<b.x;
            }else{
                return a.y<b.y;
            }
        });

        long long man1=0;
        long long man2=0;
        for(int j=0; j<n/2; j++){
            man1+=abs(points1[j].x-points1[n/2-j-1].x)+abs(points1[j].y-points1[n/2-j-1].y);
        }

        for(int j=0; j<n/2; j++){
            man2+=abs(points2[j].x-points2[n/2-j-1].x)+abs(points2[j].y-points2[n/2-j-1].y);
        }

        if(man1>=man2){
            for(int j=0; j<n/2; j++){
                cout<<points1[j].ind<<" "<<points1[n/2-j-1].ind<<"\n";
            }
        }else{
            for(int j=0; j<n/2; j++){
                cout<<points2[j].ind<<" "<<points2[n/2-j-1].ind<<"\n";
            }
        }
    }





}
