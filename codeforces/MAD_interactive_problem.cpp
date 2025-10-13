#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    int t;
    cin>>t;
    for(int i=0; i<t; i++){
        int n;
        cin>>n;

        int curr_mad=0;
        set<int> unsolved;
        int response=0;
        unsolved.insert(1);
        vector<int> out(2*n);
        set<int> solved;
        for(int i=1; i<2*n; i++){
            unsolved.insert(i+1);
            cout<<"? "<<unsolved.size()<<" ";
            for(int x: unsolved){
                cout<<x<<" ";
            }
            cout<<"\n";
            cout.flush();

            cin>>response;
            if(response!=0){
                out[i]=response;
                unsolved.erase(i+1);
                solved.insert(i+1);
            }
        }

        for(int x: unsolved){
            cout<<"? "<<solved.size()+1<<" "<<x<<" ";
            for(int y: solved){
                cout<<y<<" ";
            }
            cout<<"\n";
            cout.flush();

            cin>>response;
            out[x-1]=response;
        }

        cout<<"! ";
        for(int j=0; j<2*n; j++){
            cout<<out[j]<<" ";
        }
        cout<<"\n";
        cout.flush();


    }
}

