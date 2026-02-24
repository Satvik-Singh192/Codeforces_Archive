#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here
    int n;cin>>n;
    string s;
    cin>>s;

    unordered_map<char,int>hash;
    if(n==3){
        if(s[0]==s[1]||s[1]==s[2]){
            cout<<"Yes"<<endl;
        }
        else cout<<"No"<<endl;
        return;
    }
    hash[s[0]]++;
    if(s[0]!=s[n-1])hash[s[n-1]]++;
    for(int i=1;i<n-1;i++){
        hash[s[i]]++;
    }
    bool valid=false;
    for(auto it=hash.begin();it!=hash.end()&& !valid;it++){
        if(it->second>=2)valid=true;
    }
    if(valid)cout<<"Yes"<<endl;
    else cout<<"No"<<endl;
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