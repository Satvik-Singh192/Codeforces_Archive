#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll n, s;
    cin >> n >> s;

    // Read all positions, compute min/max in one pass
    ll mn = LLONG_MAX, mx = LLONG_MIN;
    for (ll i = 0, x; i < n; ++i) {
        cin >> x;
        mn = min(mn, x);
        mx = max(mx, x);
    }

    // If there's only one point, distance is just |s - x|
    if (n == 1) {
        cout << llabs(s - mn) << "\n";
        return;
    }

    // Optimal tour on a line: cover [mn, mx] once,
    // plus the shorter leg from s to either mn or mx.
    ll span = mx - mn;
    ll extra = min(llabs(s - mn), llabs(mx - s));
    cout << span + extra << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) {
        solve();
    }
    return 0;
}