#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr);

void solve(){
    string s; 
    cin >> s;
    char col = s[0];
    char row = s[1];

    for(char r = '1'; r <= '8'; r++){
        if(r == row) continue;
        cout << col << r << "\n";
    }
    for(char c = 'a'; c <= 'h'; c++){
        if(c == col) continue;
        cout << c << row << "\n";
    }
}

int main(){
    fastio
    int t; 
    cin >> t;
    while(t--) solve();
    return 0;
}
