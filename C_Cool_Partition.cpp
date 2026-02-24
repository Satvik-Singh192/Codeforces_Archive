#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
#include <unordered_map>
using namespace std;

void solve() {
    // Your solution here
    int n;cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)cin>>arr[i];
    int count=1;
    
    unordered_map<int,int> hash;
    for(int i=0;i<n;i++)hash[arr[i]]=0;
    int flag=0;
    int k=hash.size();
    for(int i=n-1;i>=0;i--){
        if(hash[arr[i]]==0){
            hash[arr[i]]++;
            flag++;
            if(flag<k-(count-1)){
                continue;
            }
            else{
                count++;
                for(auto it=hash.begin();it!=hash.end();it++){
                    it->second=0;
                    flag=0;
                }
            }
        }
        else continue;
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