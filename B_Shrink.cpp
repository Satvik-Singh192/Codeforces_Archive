#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

void solve() {
    // Your solution here
    int n;cin>>n;
    int arr[n]={0};
    if(n%2==0){
        int i=0;
        int k=1;
        for(i;i<n/2;i++){
            arr[i]=k;
            k+=2;
        }
        k=n;
        for(int j=n/2;j<n;j++){
            arr[j]=k;
            k-=2;
        }
    }
     else {
        int k = 1;
        for (int i = 0; i <= n/2; i++) {  
            arr[i] = k;
            k += 2;
        }
        k = n - 1;
        for (int j = n/2 + 1; j < n; j++) {  
            arr[j] = k;
            k -= 2;
        }
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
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