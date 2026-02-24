#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here
    int n;cin>>n;
    vector<int> a(n),b(n),c(n),d(n);

    for(int i=0;i<n;i++){
        cin>>a[i]>>b[i]>>c[i]>>d[i];
    }

    int ans=0;
    for(int i=0;i<n;i++){
        //remove_extra_zeros
        if(c[i]<a[i]){
            ans+=a[i]-c[i];
            a[i]=c[i];
        }
        if(d[i]>b[i]){
            ans+=a[i];
            ans+=d[i]-b[i];
        }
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