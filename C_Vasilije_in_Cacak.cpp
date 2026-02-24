#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        long long n,k,x;cin>>n>>k>>x;
        long long mi=1LL*(k*(k+1))/2;
        long long ma=1LL*(n*(n+1))/2-1LL*((n-k+1)*(n-k))/2;
        string ans="NO";
        if(x>=mi and x<=ma)ans="YES";
        cout<<ans<<'\n';

    }
}