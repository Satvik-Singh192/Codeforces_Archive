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
        int n,m;cin>>n>>m;
        vector<int>a(n),b(m);
        for(auto&x:a)cin>>x;for(auto&x:b)cin>>x;
        //a is 1 b is 2
        int ai=0;int bi=0;
        bool first_turn=true;
        int winner=-1;
        // while(ai<n-1 && bi<m-1){
        //     int a_curr=a[ai];
        //     int a_next=a[ai+1];

        //     int b_curr=b[bi];
        //     int b_next=b[bi+1];

        //     int a_tank=a_curr-a_next;
        //     int b_tank=b_curr-b_next;

        //     if(a_tank<b_tank){
        //         a[ai]=0;
        //         ai++;
        //         b[bi]-=a_tank;
        //     }
        //     else if(a_tank>b_tank){
        //         b[bi]=0;
        //         bi++;
        //         a[ai]-=b_tank;
        //     }
        //     else{
        //         ai++;bi++;
        //     }
        // }
        // if(ai==n-1){
        //     int b_tank=0;
        //     for(int i=bi;i<m-1;i++){
        //         b_tank+=b[i]-b[i+1];
        //     }
        //     b_tank+=b[m-1];

        //     if(a[ai] >= b_tank) winner=1;
        //     else winner=2;
        // }
        // else{
        //     int a_tank=0;
        //     for(int i=ai;i<n-1;i++){
        //         a_tank+=a[i]-a[i+1];
        //     }
        //     a_tank+=a[n-1];

        //     if(b[bi] >= a_tank) winner=2;
        //     else winner=1;
        // }
        // cout<<winner<<'\n';

        ll first=0,second=0;
        for(int i=0;i<n-1;i++){
            first+=a[i]-a[i+1];
            first++;
        }
        first+=a[n-1];
        for(int i=0;i<m-1;i++){
            second+=b[i]-b[i+1];
            second++;
        }
        second+=b[m-1];
        if(first>=second)cout<<1;
        else cout<<2;
        cout<<'\n';
    }
    return 0;
}