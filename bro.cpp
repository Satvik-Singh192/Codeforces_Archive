#include <iostream>
#include <vector>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        ll k;
        cin >> n >> k;

        vector<ll> arr(n);
        for (int i = 0; i < n; i++) cin >> arr[i];

        ll x = k + 1, prime = -1;
        if (x % 2 == 0) {
            prime = 2;
        } else {
            for (ll d = 3; d * d <= x; d += 2) {
                if (x % d == 0) { prime = d; break; }
            }
            if (prime == -1) prime = x;
        }

        ll a = k % prime, b = prime;
        ll u = 1, v = 0, uu = 0, vv = 1;
        while (b != 0) {
            ll q = a / b;
            ll tmp = a % b;
            ll tu = u - q * uu;
            ll tv = v - q * vv;
            a = b; b = tmp;
            u = uu; uu = tu;
            v = vv; vv = tv;
        }
        ll inv = (u % prime + prime) % prime;

        for (int i = 0; i < n; i++) {
            ll rem = (prime - (arr[i] % prime)) % prime;
            ll mul = (rem * inv) % prime;
            arr[i] += mul * k;
            cout << arr[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}
