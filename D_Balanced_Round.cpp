#include<bits/stdc++.h>
using namespace std;
 
int main(){
    int t;cin>>t;
    while(t--){
        int n,k;cin>>n>>k;vector<int>arr(n);for(auto&x:arr)cin>>x;sort(arr.begin(),arr.end());
        int ans=1;
        int live=1;
        for(int i=1;i<n;i++){
            if(arr[i]-arr[i-1]<=k){
                live++;
            }
            else{
                live=1;
            }
            ans=max(live,ans);
        }
        ans=max(ans,live);
        cout<<n-ans<<'\n';
    }
}
/*
1
8 3
17 3 1 20 12 5 17 12
*/