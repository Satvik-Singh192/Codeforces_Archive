#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<ll> arr(n + 1);
        for (int i = 1; i <= n; i++) cin >> arr[i];

        vector<ll> odd, even;
        for (int i = 1; i <= n; i++) {
            if (i % 2 == 1) odd.push_back(arr[i]);
            else even.push_back(arr[i]);
        }

        int m = odd.size();
        vector<ll> take(m, 0);

        if (m == 1) {
            if (n % 2 == 0) take[0] = min(even[0], odd[0]);
            else take[0] = odd[0];
        } else {
            take[0] = min(even[0], odd[0]);
            for (int i = 1; i < m - 1; i++) {
                ll cap = even[i - 1] - take[i - 1];
                if (cap < 0) cap = 0;
                take[i] = min({odd[i], even[i], cap});
            }
            ll cap = even[m - 2] - take[m - 2];
            if (cap < 0) cap = 0;
            if (n % 2 == 0) take[m - 1] = min({odd[m - 1], even[m - 1], cap});
            else take[m - 1] = min(odd[m - 1], cap);
        }

        ll sum_odd = 0, sum_take = 0;
        for (ll x : odd) sum_odd += x;
        for (ll x : take) sum_take += x;

        cout << sum_odd - sum_take << "\n";
    }

    return 0;
}
