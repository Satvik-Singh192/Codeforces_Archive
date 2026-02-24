#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
#include <queue>
using namespace std;

void solve() {
    // Your solution here
    int n;cin>>n;
    vector<int> arr(n);
    int godd=INT_MIN;
    int geven=INT_MIN;
    int even_count=0;int odd_count=0;
    priority_queue<int> even;
    priority_queue<int> odd;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        if(arr[i]%2==0 && arr[i]>geven){
            geven=arr[i];
            even_count++;
            even.push(arr[i]);
        }
        if(arr[i]%2!=0 && arr[i]>godd){
            godd=arr[i];
            odd_count++;
            odd.push(arr[i]);
        }
    }
    int bruh=geven>godd?geven:godd;
    int ans=bruh;
    if(bruh%2!=0){
        odd_count--;
        odd.pop();
        while(!even.empty()){
            ans+=even.top();
            even.pop();
        }
        
        for(int i=0;i<(odd_count/2);i++){
            int a=odd.top();odd.pop();
            int b=odd.top();odd.pop();
            ans+=a;
            ans+=b;
        }
        if(!odd.empty()){
            ans++;
        }
    }
    else{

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