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
        int n,x;cin>>n>>x;vector<ll>arr(n);for(auto&a:arr)cin>>a;sort(arr.begin(),arr.end());
        vector<ll>pre(n,0);pre[0]=arr[0];
        for(int i=1;i<n;i++){
            pre[i]=1LL*arr[i]+1LL*pre[i-1];
        }
        ll low=0;ll high=n-1;
        ll ind=-1;
        debug(arr)debug(pre)
        while(low<=high){
            ll mid=low+(high-low)/2;
            if(pre[mid]>x){
                high=mid-1;
            }
            else{
                ind=max(ind,mid);
                low=mid+1;
            }
        }
        if(ind==-1){
            cout<<0<<'\n';continue;
        }
        debug(x)
        ll count=0;
        ll pen=0;
        for(ind;ind>=0;ind--){
            debug(ind)debug(pre[ind])
            ll extra_money=x-pre[ind];debug(extra_money)
            ll new_pen=extra_money/(ind+1);debug(new_pen)
            ll extra_days=new_pen-pen;debug(extra_days)
            pen=new_pen+1;
            count+=(ind+1)*(1+extra_days);debug(count)
        }
        cout<<count<<'\n';
    }
    return 0;
}