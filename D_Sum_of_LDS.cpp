#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

// Brute-force LDS length of a short subarray (len ≤ 3)
int lds(const vector<int>& arr) {
    int len = arr.size(), best = 1;
    for (int mask = 1; mask < (1 << len); ++mask) {
        vector<int> sub;
        for (int i = 0; i < len; ++i)
            if (mask & (1 << i)) sub.push_back(arr[i]);
        bool ok = true;
        for (int i = 1; i < sub.size(); ++i)
            if (sub[i] >= sub[i - 1]) ok = false;
        if (ok) best = max(best, (int)sub.size());
    }
    return best;
}

long long compute(vector<int>& a) {
    int n = a.size();
    long long total = 0;
    int i = 0;

    while (i < n) {
        int j = i + 1;
        while (j + 1 < n && max(a[j - 1], a[j]) > a[j + 1]) ++j;

        // segment: a[i..j], length ≤ 3 guaranteed
        for (int l = i; l <= j; ++l) {
            vector<int> sub;
            for (int r = l; r <= j; ++r) {
                sub.push_back(a[r]);
                total += lds(sub);
            }
        }

        i = j + 1;
    }

    return total;
}

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int& x : a) cin >> x;
    cout << compute(a) << "\n";
}

int32_t main() {
    fastio;
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
