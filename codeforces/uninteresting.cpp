#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<string> ans;
    string num;
    long long sum;
    long long two;
    long long six;
    int n;
    int digit;
    bool possible;
    for (int i=0; i<t; i++) {
        string num;
        cin>>num;
        n=num.size();

        sum=0;
        two=0;
        six=0;

        for(int o=0; o<n; o++){
            digit=num[o]-'0';
            sum+=digit;
            if(digit==2){
                two++;
            }else if(digit==3){
                six++;
            }
        }

        possible=false;
        for(int u=0; u<=two; u++){
            for(int g=0; g<=six; g++){
                if((u*2+g*6+sum)%9==0){
                    possible=true;
                    break;
                }
            }
            if(possible){
                break;
            }
        }

        if(possible){
            ans.push_back("YES");
        }else{
            ans.push_back("NO");
        }
    }

    for (int i = 0; i < t; i++) {
        cout << ans[i] << "\n";
    }
}
