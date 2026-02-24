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
        int n;int m;
        cin>>n>>m;
        vector<string> s(n);
        string temp;
        for(int i=0;i<n;i++){
            cin>>temp;
            s[i]=temp;
        }
        bool valid=false;
        //look for v

        vector<int>v;
        vector<int>ii;
        vector<int>k;
        vector<int>a;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(s[i][j]=='v')v.emplace_back(j);
                if(s[i][j]=='i')ii.emplace_back(j);
                if(s[i][j]=='k')k.emplace_back(j);
                if(s[i][j]=='a')a.emplace_back(j);
            }
        }

        sort(v.begin(),v.end());
        sort(ii.begin(),ii.end());
        sort(k.begin(),k.end());
        sort(a.begin(),a.end());

        if(v.size()==0 || ii.size()==0||k.size()==0||a.size()==0){
            cout<<"NO"<<endl;
            continue;
        }

        int lowest_i=1;
        for(auto k:s)

    }
    return 0;
}