#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

bool isSorted(int arr[], int n) {
    if (n <= 1) {
        return true; // An array with 0 or 1 element is always sorted
    }

    bool ascending = true;
    bool descending = true;

    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] > arr[i + 1]) {
            ascending = false;
        }
        if (arr[i] < arr[i + 1]) {
            descending = false;
        }
        if (!ascending && !descending) {
            return false;
        }
    }

    return ascending || descending;
}
void solve() {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    for(auto k: arr)cout<<k<<" ";
    cout<<" ::: ";
    if(isSorted(arr,n)==false){
        cout<<"NO"<<endl;
        return;
    }
    int times=(arr[0]>arr[n-1]?arr[n-1]:arr[0])/(n+1);
    for(int i=0;i<times;i++){
        
    }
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