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
    while(t--) {
        // solve();
        ll n,q;cin>>n>>q;vector<int>arr(n);ll sum=0;for(auto&x:arr){cin>>x;sum+=x;}
        vector<vector<int>>queries(q,vector<int>(3,0));
        for(int i=0;i<q;i++){
            cin>>queries[i][0];
            if(queries[i][0]==1){cin>>queries[i][1];cin>>queries[i][2];}
            else cin>>queries[i][1];
        }
        ll all_state=-1;
        set<int>indices_set_seprately;
        for(int i=0;i<n;i++)indices_set_seprately.insert(i);
        debug(indices_set_seprately)debug(sum)debug(arr)
        for(auto&p:queries){
            debug(p)
            int typ=p[0];
            if(typ==1){
                if(indices_set_seprately.find(p[1]-1)!=indices_set_seprately.end()){
                    sum-=arr[p[1]-1];
                }
                else{
                    sum-=all_state;
                }
                debug(sum)
                indices_set_seprately.insert(p[1]-1);
                arr[p[1]-1]=p[2];
                sum+=p[2];
                debug(sum)
            }
            else{
                indices_set_seprately.clear();
                all_state=p[1];
                sum=n*all_state;
                debug(sum)
            }
            cout<<sum<<'\n';
        }
    }
    return 0;
}