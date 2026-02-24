#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int a,b,n;cin>>a>>b>>n;vector<int>arr(n);for(auto&x:arr)cin>>x;
        sort(arr.begin(),arr.end());
        long long curr=b;
        for(auto&x:arr){
            curr+=min(a-1,x);
        }
        cout<<curr<<'\n';

    }
}