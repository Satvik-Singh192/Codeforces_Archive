#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define debug(x) cerr << #x << " = "; cerr << x << endl;

int32_t main() {
#ifndef ONLINE_JUDGE
    freopen("Error.txt", "w", stderr);
#endif
    fastio();
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        int k; cin >> k;

        bool valid = true;
        long long prev = -1e18;

        for (int i = 0; i < n; i++) {
            long long x = a[i];
            long long y = k - a[i];
            if (x > y) swap(x, y); 
            if (y < prev) {
                valid = false;
                break;
            }
            if (x >= prev) prev = x;
            else prev = y;
        }

        cout << (valid ? "YES\n" : "NO\n");
    }
    return 0;
}
