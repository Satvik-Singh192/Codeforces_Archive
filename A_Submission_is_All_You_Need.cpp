#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here
    int n;
    cin>>n;
    vector<int> arr(n,0);
    for(int i=0;i<n;i++)cin>>arr[i];


    int ans=0;

    for(int i=0;i<n;i++){
        if(arr[i]==0)ans+=1;
        else ans+=arr[i];
    }
    cout<<ans<<endl;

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
   // int mex=0;
    // while(hash[mex]!=0){
    //     mex++;
    // }
    // int ans=0;
    
    // while(mex>((mex-1)*mex)/2){
    //     ans+=mex;
    //     for(int i=0;i<mex;i++){
    //         hash[i]--;
    //     }
    //     mex=0;
    //     while(hash[mex]!=0){
    //         mex++;
    //     }
    // }

    // for(auto it=hash.begin();it!=hash.end();it++){
    //     ans+=it->first*it->second;
    // }