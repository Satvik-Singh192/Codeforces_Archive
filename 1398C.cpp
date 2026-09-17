#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    long long k;
    if (!(cin >> n >> k)) return 0;

    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    int l = 0, mx = 0;
    for (int r = 0; r < n; ++r) {
        while (a[r] - a[l] > k) {
            l++;
        }
        mx = max(mx, r - l + 1);
    }

    cout << n - mx << "\n";
    return 0;
}