#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;cin>>t;
    while(t--){
        int n;cin>>n;vector<int>arr(n);for(auto&x:arr)cin>>x;
        if(n%2==0){
            cout<<2<<'\n';
            cout<<1<<" "<<n<<'\n';
            cout<<1<<" "<<n<<'\n';
            continue;
        }
        cout<<4<<'\n';
        cout<<2<<" "<<n<<'\n';
        cout<<2<<" "<<n<<'\n';
        cout<<1<<" "<<2<<'\n';
        cout<<1<<" "<<2<<'\n';
    }
}