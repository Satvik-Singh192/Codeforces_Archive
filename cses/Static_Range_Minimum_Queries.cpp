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

constexpr int bin_log(int n){
    return 31-__builtin_clz(n);
}
const int MAX_N=2*(1e5+4);

int arr[MAX_N];
int table[MAX_N][bin_log(MAX_N)+1];

int query(int l,int r){
    int len=r-l+1;
    int twos=bin_log(len);
    int sec=r-(1<<twos)+1;
    return min(table[l][twos],table[sec][twos]);
}
int32_t main() {
    #ifndef ONLINE_JUDGE
        freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t = 1;
    while(t--) {
        // solve();
        int n,q;cin>>n>>q;for(int i=0;i<n;i++)cin>>arr[i];
        int max_window_len=bin_log(n);

        debug(max_window_len)
        for(int i=0;i<n;i++){
            table[i][0]=arr[i];
        }
        for(int j=1;j<=max_window_len;j++){
            for(int i=0;i<(n-(1<<j)+1);i++){
                table[i][j]=min(table[i][j-1],table[i+(1<<(j-1))][j-1]);
            }
        }

        for(int i=0;i<q;i++){
            int l,r;cin>>l>>r;
            l--;r--;
            cout<<query(l,r)<<'\n';
        }

        
    }
    return 0;
}

/*
building: (nlog(n)): 
j=3 8 ki window rhegi
aur 10 element hai to 
10-(2^3)+1
*/