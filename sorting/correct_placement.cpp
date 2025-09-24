//https://codeforces.com/problemset/problem/1472/E

#include <bits/stdc++.h>
using namespace std;

struct People {
    int h, w, i;
};

struct comp {
    bool operator()(const People& p1, const People& p2) {
        return p1.h < p2.h;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<People> ppl(n);
        
        for (int j = 0; j < n; j++) {
            int h, w;
            cin >> h >> w;
            ppl[j] = {max(h, w), min(h, w), j};
        }
        
        sort(ppl.begin(), ppl.end(), comp());
        
        vector<int> minWidth(n);
        vector<int> minInd(n);
        int currWidth = INT_MAX, currInd = 0;
        
        for (int j = 0; j < n; j++) {
            if (ppl[j].w < currWidth) {
                currWidth = ppl[j].w;
                currInd = ppl[j].i;
            }
            minWidth[j] = currWidth;
            minInd[j] = currInd;
        }
        
        unordered_map<int, int> heightInd;
        for (int j = 0; j < n; j++) {
            if (!heightInd.count(ppl[j].h)) {
                heightInd[ppl[j].h] = j;
            }
        }
        
        vector<int> out(n, -1);
        for (int j = n - 1; j >= 0; j--) {
            int currIndex = heightInd[ppl[j].h];
            if (currIndex > 0 && minWidth[currIndex - 1] < ppl[j].w) {
                out[ppl[j].i] = minInd[currIndex - 1] + 1;
            }
        }
        
        for (int j = 0; j < n; j++) {
            cout << out[j] << " ";
        }
        cout << "\n";
    }
    
    return 0;
}
