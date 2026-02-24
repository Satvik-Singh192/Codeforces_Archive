#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    long long a, b, x, y;
    cin >> a >> b >> x >> y;

    long long g = __gcd(x, y);
    x /= g;
    y /= g;

    long long maxK = min(a / x, b / y);
    cout << maxK << '\n';
}

int32_t main() {
    fastio;
    int t = 1;
    while (t--) {
        solve();
    }
    return 0;
}