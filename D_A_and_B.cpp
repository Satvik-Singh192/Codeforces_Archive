#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll min_swaps(string &s, char c) {
    vector<int> pos;
    for (int i = 0; i < s.size(); ++i)
        if (s[i] == c) pos.push_back(i);
    if (pos.empty()) return 0;

    int k = pos.size();
    vector<ll> rel(k);
    for (int i = 0; i < k; ++i)
        rel[i] = pos[i] - i;

    sort(rel.begin(), rel.end());
    ll median = rel[k / 2];

    ll cost = 0;
    for (ll x : rel) cost += abs(x - median);
    return cost;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        string s; cin >> s;
        cout << min(min_swaps(s, 'a'), min_swaps(s, 'b')) << "\n";
    }
}
