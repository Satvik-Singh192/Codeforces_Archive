#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here
    int n;cin>>n;
    string s;cin>>s;
    unordered_map<char,int> hash;
    int ans=0;
    for(int i=0;i<n;i++){
        hash[s[i]]++;
    }
    for(auto it=hash.begin();it!=hash.end();it++){
        if(it->second >= (int)(it->first-'A'+1))ans++;
    }
    cout<<ans<<endl;
}

int32_t main() {
    fastio;
    int t = 1;
     cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}