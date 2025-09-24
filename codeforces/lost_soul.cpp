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
        vector<int> a(n);
        vector<int> b(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            a[j]=curr;
        }

        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            b[j]=curr;
        }

        if(a[n-1]==b[n-1]){
            cout<<n<<"\n";
        }else{
            int out=0;
            int prev1=a[n-1];
            int prev2=b[n-1];
            set<int> a_s;
            set<int> b_s;
            a_s.insert(a[n-1]);
            b_s.insert(b[n-1]);
            set<int> elements;
            for(int j=n-2; j>=0; j--){
                if(a_s.find(a[j])!=a_s.end() || b_s.find(b[j])!=b_s.end() || a[j]==b[j] || elements.find(a[j])!=elements.end() || elements.find(b[j])!=elements.end()){
                    out=j+1;
                    break;
                }
                a_s.insert(a[j]);
                b_s.insert(b[j]);
                elements.insert(prev1);
                elements.insert(prev2);
                prev1=a[j];
                prev2=b[j];
            }

            cout<<out<<"\n";
        }
    }

}
