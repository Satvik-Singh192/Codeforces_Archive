#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <cmath>
using namespace std;

void solve() {
    // Your solution here
    int k,a,b,x,y;
    int count=0;
    if(x<y){
        count+=(k-a)/x;
        k=a+(k-a)%x;

        if(k>b){
            count+=(k-b)/y;
            k=b+
        }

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