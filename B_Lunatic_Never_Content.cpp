#include <bits/stdc++.h>
using namespace std;

#pragma region Macros_and_Debug
#define fastio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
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
#define debug(x) cerr << #x << " "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(int t) {cerr << t;}
void _print(long long t) {cerr << t;}
void _print(string t) {cerr << '"' << t << '"';}
void _print(char t) {cerr << '\'' << t << '\'';}
void _print(long double t) {cerr << t;}
void _print(double t) {cerr << t;}
void _print(unsigned long long t) {cerr << t;}

template <class T, class V> void _print(pair<T, V> p);
template <class T> void _print(vector<T> v);
template <class T> void _print(set<T> v);
template <class T> void _print(multiset<T> v);
template <class T, class V> void _print(map<T, V> v);

template <class T, class V> void _print(pair<T, V> p) {
    cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";
}
template <class T> void _print(vector<T> v) {
    cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";
}
template <class T> void _print(set<T> v) {
    cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";
}
template <class T> void _print(multiset<T> v) {
    cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";
}
template <class T, class V> void _print(map<T, V> v) {
    cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";
}
#pragma endregion

int32_t main() {
    #ifndef ONLINE_JUDGE
        freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t = 1;
    cin >> t;
    while(t--) {
        // solve();
        int n;cin>>n;vector<int>arr(n);for(auto&x:arr)cin>>x;
        int ans=abs(arr[0]-arr[n-1]);
        for(int i=1;i<n/2;i++){
            int x=abs(arr[i]-arr[n-1-i]);
            ans=__gcd(ans,x);
        }
        cout<<ans<<'\n';
    }
    return 0;
}

/*.
array a
 of n
 non-negative integers
     - only 0 and postive nums

we have to find a x such that every element mod with it equals to its mirror in the array
if we take x as the max_element(arr)+1 then array remains same.
    - so if array is already a palindrome then x can reach to infinity

if we go pairwise , one from start and one from end . we can compare and try to make the bigger of the two equal to the 
 ` lets take 3 and 8 and existing x be 2. 
    
3 0 1 2 0 3 2 1
    - first 3  and 1 and x=max_element +1
        - x=2
    - 0 and 2 and x=2
        - x=2
    - 1 amd 3 and x=2
        - x=2
    - 2 and 0
        - x=2
 
0 1 2 3 4
0 1           5-1-2  (5-1)-1  (5-1)-0


*/