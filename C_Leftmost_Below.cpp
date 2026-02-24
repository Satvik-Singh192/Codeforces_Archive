#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here
    int n;cin>>n;
    vector<int> arr(n,0);
    for(int i=0;i<n;i++)cin>>arr[i];
    int curr_min=arr[0];
    bool valid=true;
    for(int i=1;i<n&&valid;i++){
        if(arr[i]<2*curr_min){
            curr_min=min(arr[i],curr_min);
        }
        else{valid=false;}
    }
    if(valid)cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}

int32_t main() {
    fastio;
    int t ;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}