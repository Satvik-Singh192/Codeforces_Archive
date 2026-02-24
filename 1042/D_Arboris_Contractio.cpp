#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int TC; 
    if (!(cin >> TC)) return 0;
    while (TC--) {
        int n; cin >> n;
        vector<vector<int>> g(n);
        vector<int> deg(n, 0);
        for (int i = 0; i < n - 1; ++i) {
            int u, v; cin >> u >> v;
            --u; --v; // zero-based
            g[u].push_back(v);
            g[v].push_back(u);
            deg[u]++; deg[v]++;
        }

        if (n <= 3) { // official early return
            cout << 0 << '\n';
            continue;
        }

        int c1 = 0;
        for (int i = 0; i < n; ++i) if (deg[i] == 1) ++c1;

        int mx = 0;
        for (int u = 0; u < n; ++u) {
            int cnt = 0;
            for (int v : g[u]) if (deg[v] == 1) ++cnt;
            mx = max(mx, cnt);
        }
        cout << (c1 - mx) << '\n';
    }
    return 0;
}
