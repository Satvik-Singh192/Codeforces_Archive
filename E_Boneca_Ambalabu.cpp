#include <iostream>
#include <vector>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> arr(n);
    vector<int> bit_counts(30, 0); // To count how many numbers have each bit set
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        // Count set bits for each position
        for (int bit = 0; bit < 30; bit++) {
            if (arr[i] & (1 << bit)) {
                bit_counts[bit]++;
            }
        }
    }
    
    long long max_sum = 0;
    for (int num : arr) {
        long long current_sum = 0;
        for (int bit = 0; bit < 30; bit++) {
            if (num & (1 << bit)) {
                // If this bit is set, we'll get 1 when XORed with numbers that have 0 here
                current_sum += (1LL << bit) * (n - bit_counts[bit]);
            } else {
                // If this bit is not set, we'll get 1 when XORed with numbers that have 1 here
                current_sum += (1LL << bit) * bit_counts[bit];
            }
        }
        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }
    
    cout << max_sum << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}