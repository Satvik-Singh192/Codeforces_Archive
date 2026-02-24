#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here
    int n,m;
    cin>>n>>m;
     
    if(n==1||m==1)cout<<"NO"<<endl;
    else if(n==2&&m==2)cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
}

int32_t main() {
    fastio;
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}