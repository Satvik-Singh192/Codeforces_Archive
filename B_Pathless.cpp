#include <bits/stdc++.h>

#define int long long
#define endl "\n"
#define vec vector
#define pb push_back
#define INF INT_MAX
#define se second
#define fi first
#define pii pair<int, int>
#define pil pair<int, long long>
#define pli pair<long long, int>
#define pll pair<long long, long long>
#define str string

using ll = long long;
using ull = unsigned long long;
using ui = unsigned int;

const int MOD = 1000000007;

#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()

using namespace std;

void process() {
    int length, target;
    cin >> length >> target;

    vec<int> nums(length);
    int totalSum = 0, zeroCt = 0, oneCt = 0, twoCt = 0;

    for (int pos = 0; pos < length; pos++) {
        cin >> nums[pos];
        if (nums[pos] == 0) {
            ++zeroCt;
        } else if (nums[pos] == 1) {
            ++oneCt;
        } else if (nums[pos] == 2) {
            ++twoCt;
        }
        totalSum += nums[pos];
    }

    int remaining = target - totalSum;
    if (remaining == 1 || remaining < 0) {
        bool printedBefore = false;

        for (int i = 0; i < zeroCt; ++i) {
            if (printedBefore) cout << ' ';
            cout << 0;
            printedBefore = true;
        }
        for (int i = 0; i < twoCt; ++i) {
            if (printedBefore) cout << ' ';
            cout << 2;
            printedBefore = true;
        }
        for (int i = 0; i < oneCt; ++i) {
            if (printedBefore) cout << ' ';
            cout << 1;
            printedBefore = true;
        }

        cout << endl;
    } else {
        cout << -1 << endl;
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int tests;
    cin >> tests;

    while (tests--) {
        process();
    }
}
