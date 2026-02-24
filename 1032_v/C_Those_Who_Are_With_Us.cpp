#include <bits/stdc++.h>
using namespace std;
using pii = pair<int,int>;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; 
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;

        int M1 = INT_MIN, M2 = INT_MIN;
        vector<pii> maxPos;
        maxPos.reserve(n * m);

        // 1) Read matrix, track M1, M2, and positions of M1
        for(int i = 0; i < n; i++){
            for(int j = 0, x; j < m; j++){
                cin >> x;
                if(x > M1){
                    M2 = M1;
                    M1 = x;
                    maxPos.clear();
                    maxPos.emplace_back(i, j);
                }
                else if(x == M1){
                    maxPos.emplace_back(i, j);
                }
                else if(x > M2){
                    M2 = x;
                }
            }
        }

        // 2) Test if there's a cross covering all M1‐cells
        bool coverable = false;
        auto [r0, c0] = maxPos[0];

        // Try: use row = r0, find single column c covering all others
        {
            int colCover = -1;
            bool ok = true;
            for(auto &p : maxPos){
                if(p.first == r0) continue;
                if(colCover < 0) colCover = p.second;
                else if(p.second != colCover){ ok = false; break; }
            }
            if(ok) coverable = true;
        }

        // Try: use column = c0, find single row r covering all others
        if(!coverable){
            int rowCover = -1;
            bool ok = true;
            for(auto &p : maxPos){
                if(p.second == c0) continue;
                if(rowCover < 0) rowCover = p.first;
                else if(p.first != rowCover){ ok = false; break; }
            }
            if(ok) coverable = true;
        }

        // 3) Compute answer
        int ans = coverable
                  ? max(M1 - 1, M2 < 0 ? INT_MIN : M2)
                  : M1;

        // Edge: if all entries = M1, M2 stays INT_MIN ⇒ max(M1-1,INT_MIN)=M1-1
        cout << ans << "\n";
    }
    return 0;
}