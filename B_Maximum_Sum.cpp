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

ll func(vector<int>&arr,int minid,int maxid,int k,vector<vector<ll>>&dp){
    if(k==0 || minid>=maxid-1)return 0;
    if(dp[minid][maxid]!=-1)return dp[minid][maxid];

    ll first=arr[minid]+arr[minid+1]+func(arr,minid+2,maxid,k-1,dp);
    ll second=arr[maxid]+func(arr,minid,maxid-1,k-1,dp);

    return dp[minid][maxid]=min(first,second);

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
        int n,k;cin>>n>>k;vector<int>arr(n);for(auto&x:arr)cin>>x;sort(arr.begin(),arr.end());
        // vector<vector<ll>>dp(n,vector<ll>(n,-1));
        // ll nig=accumulate(arr.begin(),arr.end(),0LL);
        // ll ans=func(arr,0,n-1,k,dp);
        // cout<<nig-ans<<'\n';


        ll ans=0LL;
        ll nas=0LL;
        vector<ll>prefix(n,0LL);
        prefix[0]=arr[0];
        for(int i=1;i<n;i++)prefix[i]=arr[i]+prefix[i-1];

        for(int remfrmleft=0;remfrmleft<=k;remfrmleft++){
            nas=0;
            int remfrmright=k-remfrmleft;
            int leftind=remfrmleft*2;
            if(leftind!=0)
            nas-=prefix[leftind-1];

            int rightind=n-1-remfrmright;
            ll temp=prefix[rightind];
            ll to_rem=prefix[n-1]-temp;

            nas+=prefix[n-1];
            nas-=to_rem;
            ans=max(ans,nas);
        }
        cout<<ans<<'\n';
    }
    return 0;
}


/*
1
6 2
15 22 12 10 13 11



1 2 5 6 10
*/