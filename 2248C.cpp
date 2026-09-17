#include <bits/stdc++.h>
using namespace std;

#pragma region Macros_and_Debug
#define fastio()                                                               \
  ios_base::sync_with_stdio(false);                                            \
  cin.tie(NULL);                                                               \
  cout.tie(NULL)
#define MOD 1000000007
#define MOD1 998244353
#define INF 1e18
#define nline "\n"
#define pb push_back
#define ppb pop_back
#define mp make_pair
#define ff first
#define ss second
#define PI 3.141592653589793238462
#define set_bits __builtin_popcountll
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()

typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;

#ifndef ONLINE_JUDGE
#define debug(x)                                                               \
  cerr << #x << " ";                                                           \
  _print(x);                                                                   \
  cerr << endl;
#else
#define debug(x)
#endif

void _print(int t) { cerr << t; }
void _print(long long t) { cerr << t; }
void _print(string t) { cerr << '"' << t << '"'; }
void _print(char t) { cerr << '\'' << t << '\''; }
void _print(long double t) { cerr << t; }
void _print(double t) { cerr << t; }
void _print(unsigned long long t) { cerr << t; }

template <class T, class V> void _print(pair<T, V> p);
template <class T> void _print(vector<T> v);
template <class T> void _print(set<T> v);
template <class T> void _print(multiset<T> v);
template <class T, class V> void _print(map<T, V> v);

template <class T, class V> void _print(pair<T, V> p) {
  cerr << "{";
  _print(p.first);
  cerr << ",";
  _print(p.second);
  cerr << "}";
}
#pragma endregion
ll func(vector<int> &arr, vector<int> &first, int i, vector<ll> &dp) {
  if (i <= 0)
    return 0;
  if (dp[i] != -1)
    return dp[i];
  ll dont_take = func(arr, first, i - 1, dp);
  ll take_window = 0;
  if (first[arr[i]] != i) {
    ll len = i - first[arr[i]] + 1;
    take_window = func(arr, first, first[arr[i]] - 1, dp) + len * len;
  }
  return dp[i] = max(dont_take, take_window);
}

int32_t main() {
#ifndef ONLINE_JUDGE
  freopen("Error.txt", "w", stderr);
#endif
  fastio();
  int t = 1;
  cin >> t;
  while (t--) {
    int n;
    cin >> n;
    vector<int> a(2 * n + 1);
    vector<int> first(n + 1, -1);
    for (int i = 1; i <= 2 * n; i++) {
      cin >> a[i];
      if (first[a[i]] == -1) {
        first[a[i]] = i;
      }
    }
    vector<ll> dp(2 * n + 1, -1);
    cout << func(a, first, 2 * n, dp) << "\n";
  }
  return 0;
}