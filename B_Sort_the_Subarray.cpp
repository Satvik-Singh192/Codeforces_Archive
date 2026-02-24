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
        int n;cin>>n;vector<int>a(n),b(n);
        for(auto&x:a)cin>>x;for(auto&x:b)cin>>x;

        int left=-1;
        int right=-1;
        for(int i=0;i<n;i++){
            if(a[i]!=b[i]){
                left=i;
                break;
            }
        }
         right=left;
        while(right<n&&a[right]!=b[right]){
            right++;
        }
        right--;
        while(left>0 && b[left-1]<=b[left]){
            left--;
        }
        while(right<n-1&&b[right]<=b[right+1])right++;
        cout<<left+1<<" "<<right+1<<'\n';
    }
    return 0;
}


/*
1 2
1 2
1 3
2 3
1 2
1 3
1 4
2 4
2 4
3 4
1 3
1 3
1 4
1 5
1 3
2 5
1 5
1 2
3 5
2 3
1 4
1 3
1 4
1 5
1 6
1 5
2 5
2 5
2 6
3 4
3 5
3 6
3 5
3 6
3 6
4 6
1 3
1 5
1 6
1 6
1 7
2 4
2 4
2 6
2 6
2 7
1 5
2 7
3 6
3 7
1 3
4 7
4 7
3 6
5 7
5 7
4 6
1 3
1 4
1 5
1 7
1 8
1 8
2 5
2 4
2 5
2 6
2 7
2 8
2 4
2 5
3 6
3 8
3 8
3 6
4 6
4 7
3 8
1 2
3 7
5 8
6 8
6 8
3 6
1 2
1 3
1 4
1 7
1 6
1 7
1 8
1 9
5 9
2 4
2 5
2 6
1 7
2 8
2 9
5 8
2 5
3 6


*/