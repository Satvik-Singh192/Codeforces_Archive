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
    int prev=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i]<=prev+1){
            arr[i]=-69;
            continue;
        }
        else{
            prev=arr[i];
        }
    }
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]!=-69)count++;
    }
    cout<<count<<endl;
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