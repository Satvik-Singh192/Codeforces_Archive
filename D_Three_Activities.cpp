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


int recursion(vector<int>&a,vector<int>&b,vector<int>&c,int ind,int aa,int bb,int cc,vector<vector<vector<vector<int>>>>&dp){
    if(ind<0){
        if(!aa || !bb || !cc)return INT_MIN;
        return 0;
    }
    if(dp[ind][aa][bb][cc]!=-1)return dp[ind][aa][bb][cc];

    int choose_a=0;int choose_b=0;int choose_c=0;
    int none=recursion(a,b,c,ind-1,aa,bb,cc,dp);
    if(!aa)choose_a=a[ind]+recursion(a,b,c,ind-1,1,bb,cc,dp);
    if(!bb)choose_b=b[ind]+recursion(a,b,c,ind-1,aa,1,cc,dp);
    if(!cc)choose_c=c[ind]+recursion(a,b,c,ind-1,aa,bb,1,dp);

    return dp[ind][aa][bb][cc]= max(max(max(choose_a,choose_b),choose_c),none);

}
int32_t main() {
    #ifndef ONLINE_JUDGE
        freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t = 1;
    cin >> t;
    while(t--) {
        int n;cin>>n;
        vector<int> a(n),b(n),c(n);
        for(int i=0;i<n;i++)cin>>a[i];for(int i=0;i<n;i++)cin>>b[i];for(int i=0;i<n;i++)cin>>c[i];
        vector<vector<vector<vector<int>>>>dp(n,vector<vector<vector<int>>>(2,vector<vector<int>>(2,vector<int>(2,-1))));
        cout<<recursion(a,b,c,n-1,0,0,0,dp)<<endl;

    }
    return 0;
}