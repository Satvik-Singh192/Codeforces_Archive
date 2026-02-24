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
        string s;cin>>s;
        int one=0;int zero=0;
        for(auto&c:s){
            if(c=='0')zero++;
            else one++;
        }
        ll ans=0;int n=s.size();
        if(n==1){
            cout<<1<<endl;
            continue;
        }
        bool zero_block=false;
        int zero_block_size=0;
        int one_block_size=0;
        bool one_block=false;
        debug(s)

        for(int i=0;i<n;i++){
            
            char c=s[i];
            debug(c)
            
            if(c=='0'){
                if(zero_block){
                    zero_block_size++;
                }
                else{
                    zero_block=true;
                    zero_block_size=1;
                    // one process kro
                    one_block=false;
                    if(zero>=one_block_size){
                        ans+=one_block_size;
                        zero-=one_block_size;
                        one_block_size=0;
                    }
                    else{
                        zero_block=false;
                        one_block=false;
                        ans+=zero;
                        break;
                    }
                }
            }
            else{
                if(one_block){
                    one_block_size++;
                }
                else{
                    one_block=true;
                    one_block_size=1;
                    // zero process kro
                    zero_block=false;
                    if(one>=zero_block_size){
                        ans+=zero_block_size;
                        one-=zero_block_size;
                        zero_block_size=0;
                    }
                    else{
                        one_block=false;
                        zero_block=false;
                        ans+=one;
                        break;
                    }
                }

            }
            
            debug(zero_block)debug(zero_block_size)debug(one)debug(zero)
            debug(one_block)debug(one_block_size)
            debug(ans)
        }
        if(one_block){
            if(zero>=one_block_size){
                ans+=one_block_size;
            }
            else{
                ans+=zero;
        }
        }
        if(zero_block){
            if(one>=zero_block_size){
                ans+=zero_block_size;
            }
            else{
                ans+=one;
            }
        }

        debug("after loop")
        debug(zero_block)debug(zero_block_size)debug(one)debug(zero)
            debug(one_block)debug(one_block_size)
            debug(ans)
        cout<<n-ans<<'\n';
    }
    return 0;
}
