#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

void solve() {
    // Your solution here
    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    string ans(n,'0');
    int left_min=INT_MAX;
    int right_max=INT_MIN;

    for(int i=0;i<n;i++){
        if(arr[i]<left_min){
            left_min=arr[i];
            ans[i]='1';
        }
    }
    for(int i=n-1;i>=0;i--){
        if(arr[i]>right_max){
            right_max=arr[i];
            ans[i]='1';
        }
    }
    cout<<ans<<endl;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}