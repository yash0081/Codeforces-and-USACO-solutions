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
        vector<int> in(n);
        for(int j=0; j<n; j++){
            int curr;
            cin>>curr;
            in[j]=curr;
        }

        int partitions=1;
        //bool possible=false;
        set<int> elements;
        elements.insert(in[0]);
        set<int> temp;
        int temp_counter=0;
        for(int j=1; j<n; j++){
            if(temp.find(in[j])==temp.end()){
                temp.insert(in[j]);
                if(elements.find(in[j])!=elements.end()){
                    temp_counter++;
                }
            }
            
            if(temp_counter==elements.size()){
                partitions++;
                temp_counter=0;
                elements.insert(temp.begin(), temp.end());
            }
        }

        cout<<partitions<<"\n";
    }

}
