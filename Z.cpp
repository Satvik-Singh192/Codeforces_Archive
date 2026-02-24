#include <bits/stdc++.h>
using namespace std;

int n, m;
string s1, s2;
vector<vector<int>> dp;
int ans = 0;

int solve(int i, int j) {
    if (i < 0 || j < 0) return 0; // base case
    if (dp[i][j] != -1) return dp[i][j];

    if (s1[i] == s2[j]) {
        dp[i][j] = 1 + solve(i - 1, j - 1);
        ans = max(ans, dp[i][j]); // update global max
    } else {
        dp[i][j] = 0; // mismatch resets length
    }
    // Also explore other starting points
    solve(i - 1, j);
    solve(i, j - 1);

    return dp[i][j];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> s1 >> s2;
    n = s1.size();
    m = s2.size();
    dp.assign(n, vector<int>(m, -1));

    solve(n - 1, m - 1);
    cout << ans << "\n";
}
