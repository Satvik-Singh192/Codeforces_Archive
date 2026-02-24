#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

void solve() {
    // Your solution here
    int n,j,k;
    cin>>n>>j>>k;
    int arr[n];
    int greatest_pow=INT_MIN;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]>greatest_pow)greatest_pow=arr[i];
    }
    if(arr[j-1]==greatest_pow)cout<<"YES"<<endl;
    else if(k>=2){
        cout<<"YES"<<endl;
    }
    else cout<<"NO"<<endl;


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