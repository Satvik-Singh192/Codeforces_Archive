#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;
void solve() {
    // Your solution here
    int n,m,l,r;
    cin>>n>>m>>l>>r;
    if(n==m){
        cout<<l<<" "<<r<<endl;
        return;
    }
    int l_new=0;
    int r_new=0;
    if(m<=abs(l)){
        l_new=-m;
    }
    else{
        l_new=l;
        r_new=l+m;
    }
    cout<<l_new<<" "<<r_new<<endl;
    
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