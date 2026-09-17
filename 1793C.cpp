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
        int a1=-1,a2=-1;
        int lx=1;
        int rx=n;
        int l=0;int r=n-1;
        debug(r-l+1)
        while(r-l+1>=4){
            debug(l)debug(r)
            debug(arr[l])debug(arr[r])
            debug(lx)debug(rx)
            if(arr[l]!=lx && arr[l]!=rx && arr[r]!=lx && arr[r]!=rx){
                debug("chaos")
                a1=l;a2=r;break;
            }
            if(arr[l]==lx){
                lx++;l++;
            }
            else if(arr[l]==rx){
                rx--;l++;
            }
            if(arr[r]==lx){
                lx++;r--;
            }
            else if(arr[r]==rx){
                rx--;r--;
            }
            
        }
        if(a1==-1)cout<<-1;
        else cout<<a1+1<<' '<<a2+1;
        cout<<'\n';
    }
    return 0;
}

/*
1 2 3 4 6 5 7

1 2 4 3 6 5 7

1
4
2 1 4 3

*/