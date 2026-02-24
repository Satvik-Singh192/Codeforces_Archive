#include <bits/stdc++.h>
using namespace std;
#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)

int32_t main() {
    fastio();
    int t; cin >> t;
    while (t--) {
        int n, m; cin >> n >> m;
        vector<long long> a(n), b(m);
        for (auto &x : a) cin >> x;
        for (auto &x : b) cin >> x;
        sort(b.begin(), b.end());

        long long prev = -1e18;
        bool ok = true;

        for (int i = 0; i < n; i++) {
            long long x = a[i];
            auto it = lower_bound(b.begin(), b.end(), prev + a[i]);
            long long best = LLONG_MAX;
            if (it != b.end()) best = *it - a[i];
            if (x >= prev && min(x, best) >= prev) {
                if (best >= prev) prev = min(x, best);
                else prev = x;
            } else if (best >= prev) prev = best;
            else { ok = false; break; }
        }
        cout << (ok ? "YES\n" : "NO\n");
    }
}
