#include <bits/stdc++.h>
using namespace std;

bool stringsort(string s1, string s2){
    int l1=s1.size();
    int l2=s2.size();

    int maxSize=max(l1, l2);
    bool equal=true;
    char first=s1[0];
    char second=s2[0];
    for(int i=0; i<maxSize; i++){
        if(i<l1){
            first=s1[i];
        }

        if(i<l2){
            second=s2[i];
        }

        if(first<second){
            equal=false;
            return true;
            
        }else if(second<first){
            equal=false;
            return false;
        }
    }

    if(l1==l2){
        equal=false;
        return true;
    }

    if(equal){
        char last=s1[l1-1];
        int minSize=min(l1, l2);
        bool equal2=true;
        for(int i=0; i<minSize; i++){
            if(last>s1[i]){
                equal2=false;
                if(l1>l2){
                    return false;
                }else if(l1<l2){
                    return true;
                }
            }else if(last<s1[i]){
                equal2=false;
                if(l1>l2){
                    return true;
                }else if(l1<l2){
                    return false;
                }
            }

        }

        if(equal2){
            return true;
        }
        
        
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin>>n;
    vector<string> in(n);
    for(int i=0; i<n; i++){
        string curr;
        cin>>curr;
        in[i]=curr;
    }

    sort(in.begin(), in.end(), stringsort);
    string out="";
    for(int i=0; i<n; i++){
        out=out+in[i];
    }

    cout<<out<<"\n";

    for(int i=0; i<n; i++){
        cout<<in[i]<<"\n";
    }


}