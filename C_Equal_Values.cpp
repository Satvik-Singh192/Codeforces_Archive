#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

void solve() {
    // Your solution here
    int n;
    cin>>n;
    int arr[n];
    bool flag =true;
    if(n>0)cin>>arr[0];
    for(int i=1;i<n;i++){
        cin>>arr[i];
        if(arr[i]!=arr[0])flag=false;
    }
    if(flag){
        cout<<0<<endl;
        return;
    }
    int min_cost=INT_MAX;
    for(int i=1;i<n;i++){
        if(min_cost>((n+i-2)*arr[i])){
            min_cost=(n+i-2)*arr[i];
        }
    }
    cout<<min_cost<<endl;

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