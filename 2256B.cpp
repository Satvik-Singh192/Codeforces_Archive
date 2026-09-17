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
bool checkValid(char first, char second, string &s) {
    int n = s.size();

    for(int i = 0; i < n; i++) {
        char expected;

        if(i % 2 == 0) {
            expected = first;
        } else {
            expected = second;
        }

        if(s[i] != '?' && s[i] != expected)
            return false;
    }

    return true;
}

int32_t main() {
    #ifndef ONLINE_JUDGE
        freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t = 1;
    cin >> t;
    while(t--) {
        // solve();
        int n;cin>>n;string s;cin>>s;
        int ans=0;
        bool present=false;
        for(auto&c:s){
            if(c=='?'){
                present=true;break;
            }
        }
        if(!present){
            bool hello=checkValid('_','_',s);
            if(hello)cout<<1<<'\n';
            continue;
        }
        vector<pair<char,char>>temp={
            {'0','0'},
            {'0','1'},
            {'1','0'},
            {'1','1'}
        };
        for(int i=0;i<4;i++){
            if(checkValid(temp[i].first,temp[i].second,s))ans++;
        }
        
        cout<<ans<<'\n';
    }
    return 0;
}
/*

00 -> domino wt= 0+0=0
10 -> domino wt=1
01-> domino wt=1
11 -> domino wt=2

000 = 0 0 x
001 = 0 1
010 = 1 1 x
011 = 1 2
100 = 1 0
101 = 1 1 x
110 = 2 0
111 = 2 2 x

001
011
100
110

????
001 

0?1??

*/