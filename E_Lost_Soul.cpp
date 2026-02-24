#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

void solve() {
    // Your solution here
    int n;cin>>n;
    int a[n],b[n];
    for(int i=0;i<n;i++)cin>>a[i];
    for(int i=0;i<n;i++)cin>>b[i];
    if(n==1){
        if(a[0]==b[0])cout<<1<<endl;
        else cout<<0<<endl;
        return;
    }
    else if(n==2){
        if(a[1]==b[1])cout<<2<<endl;
        else if(a[1]==a[0]||b[1]==b[0])cout<<1<<endl;
        else cout<<0<<endl;

        return;
    }
    int a_one,a_two;
    int b_one,b_two;
    int ak,bk;
    int ans;
    for(int i=n-1;i>=2;i--){
        ak=a[i];bk=b[i];
        a_one=a[i-1];a_two=a[i-2];
        b_one=b[i-1];b_two=b[i-2];
        if(ak==bk){
            ans=i+1;
            break;
        }
        else if(ak==a_one || bk==b_one){
            ans=i;break;
        }
        else if(ak==a_two||bk==b_two){
            ans=i-1;break;
        }
        else continue;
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