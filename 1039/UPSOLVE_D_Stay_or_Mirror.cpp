#include <bits/stdc++.h>
using namespace std;

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

void solve() {
    // Your code here

    // n limit is 5000 so we can do it in n^2
        int n, ans = 0;
    cin >> n;
    vector<int> p(n);
    for(int i=0; i<n; i++) cin >> p[i];
    for(int i=0; i<n; i++){
        int left = 0, right = 0;
        for(int j=0; j<i; j++) if(p[j] > p[i]) left++;
        for(int j=i+1; j<n; j++) if(p[j] > p[i]) right++;
        ans += min(left, right);
    }
    cout << ans << '\n';


}

int32_t main() {
    fastio;
    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

// 🧠 Goal:
// You’re given a permutation p of numbers from 1 to n.

// For each position i, you can choose:

// a[i] = p[i] (stay), or

// a[i] = 2n - p[i] (mirror it across the middle)

// You want to build an array a that has the fewest inversions —
// that is, as few pairs (i, j) with i < j and a[i] > a[j] as possible.

// 🤔 So what do we do?
// For each element p[i], we decide:

// “Should I keep it (a[i] = p[i]) or flip it (a[i] = 2n - p[i])?”

// To decide, we ask:

// How many bigger elements are before me? (call it left_bigger)

// How many bigger elements are after me? (call it right_bigger)

// Then:

// If I keep p[i], I’ll fight with bigger values before me → left_bigger inversions

// If I mirror p[i], it becomes large, so I’ll fight with bigger values after me → right_bigger inversions

// So we just pick the smaller one:

// text
// Copy
// Edit
// a[i] = p[i] if left_bigger <= right_bigger
// a[i] = 2n - p[i] otherwise
// And we do this for every index.

// 🔑 Why this works:
// Because we’re only allowed two choices at each index (p[i] or 2n - p[i]),
// and each choice causes a predictable number of inversions (based on who’s bigger around us),
// we can greedily pick the better option at every step.

// Even though later values aren’t fixed yet,
// we know how many bigger numbers are coming after — and that’s all we need to make the best choice now.

// ✅ Summary in 1 sentence:
// For each number, count how many bigger values are before and after it —
// then pick the direction (stay or mirror) that avoids fighting with the bigger group.

// That’s the entire idea.