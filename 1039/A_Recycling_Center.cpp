#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here
    int n,c;
    cin>>n>>c;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sort(arr.begin(),arr.end());


    int early_termination=arr[0];
    int factor=0;
    int count=0;
    for(int i=n-1;i>=0;i--){
        if(pow(2,factor)*arr[i]>c)continue;
        else{
            count++;
            factor++;
        }
        if(pow(2,factor)*arr[0]>c)break;

    }
    cout<< arr.size()-count<<endl;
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