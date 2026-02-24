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
        int n;cin>>n;ll total_can_gain=0;int globmin=INT_MAX;
        vector<pair<int,int>> arrs(n);
        for(int i=0;i<n;i++){
            int m;cin>>m;
            int sf=INT_MAX;int ss=INT_MAX;
            for(int i=0;i<m;i++){
                int x;cin>>x;
                if(x<=sf){
                    ss=sf;
                    sf=x;
                }
                else if(x<ss){
                    ss=x;
                }
            }
            globmin=min(globmin,sf);
            total_can_gain+=ss-sf;
            arrs[i]=make_pair(sf,ss);
        }
        ll ans=0;
        debug(arrs)
        debug(globmin)
        debug(total_can_gain)
        ll sum=0;
        for(auto&p:arrs){
            sum+=p.second;
        }
        for(int i=0;i<n;i++){
            ll temp=sum-arrs[i].second;
            temp+=globmin;
            int self_can_gain=arrs[i].second-arrs[i].first;
            int can_lose=arrs[i].first-globmin;
            int total_lose=self_can_gain+can_lose;
            debug(self_can_gain)
            debug(can_lose)
            debug(total_lose)
            ans=max(ans,temp);
            debug(ans)
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*

1
2
2
1 2
2
4 3

*/