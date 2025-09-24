#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        long long k;
        cin>>n>>k;
        vector<long long> in1(n);
        vector<long long> in2(n);
        multiset<long long> ms;
        for(int j=0; j<n; j++){
            cin>>in1[j];
        }

        for(int j=0; j<n; j++){
            cin>>in2[j];
            ms.insert(in2[j]);
        }

        sort(in1.begin(), in1.end());
        vector<long long> last1;
        vector<long long> last2;
        for(int j=0; j<n; j++){
            auto it=ms.find(in1[j]);
            if(it!=ms.end()){
                ms.erase(it);
            }else{
                last1.push_back(in1[j]);
            }
        }

        for(long long x: ms){
            last2.push_back(x);
        }




    }
}
