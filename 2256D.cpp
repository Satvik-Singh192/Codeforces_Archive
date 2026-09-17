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
const int MAX_N=1e6+2;
int fac[MAX_N];
int inv[MAX_N];


long long modpow(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1){ans=(ans*a)%MOD1;b--;}
        else{
            a=(a*a)%MOD1;
            b=b>>1;
        }
    }
    return ans;
}

int32_t main() {
    #ifndef ONLINE_JUDGE
        freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t = 1;
    fac[0]=1;
    for(int i=1;i<MAX_N;i++){
        fac[i]=(1LL*fac[i-1]*i)%MOD1;
    }
    for(int i=0;i<MAX_N;i++){
        int fa=fac[i];
        inv[i]=modpow(fa,MOD1-2);
    }
    cin >> t;
    while(t--) {
        // solve();
        int n;cin>>n;string s;cin>>s;
        int z=0,zr=0,o=0,orr=0;
        bool run=false;
        if(s[0]=='0'){
            z++;
        }
        else{
            run=true;o++;
        }
        for(int i=1;i<n;i++){
            if(s[i]=='0'){
                z++;
                if(run){orr++;run=false;}
            }
            else{
                o++;
                if(!run){zr++;run=true;}
            }
        }
        if(run)orr++;
        else zr++;
        if(z == 0 || o == 0) {
            cout << 1 << '\n';
            continue;
        }
        z--;
        zr--;
        o--;
        orr--;
        int a=(((1LL*fac[z]*inv[zr])%MOD1)*inv[z-zr])%MOD1;
        z=o;zr=orr;
        int b=(((1LL*fac[z]*inv[zr])%MOD1)*inv[z-zr])%MOD1;

        cout<<(1LL*a*b)%MOD1<<'\n';

    }
    return 0;
}