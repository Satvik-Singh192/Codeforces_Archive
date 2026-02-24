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
        int q;cin>>q;
        vector<pair<int,int>>queries(q);
        for(auto&qu:queries){
            cin>>qu.first>>qu.second;
        }
        vector<pair<int,int>>bruh;
        for(int i=1;i<n;i++){
            if(arr[i]!=arr[i-1])bruh.push_back(make_pair(i-1,i));
        }
        debug(arr)debug(bruh)
        int m=bruh.size();
        for(auto&qu:queries){
            int l=qu.first-1;
            int r=qu.second-1;
            int prev=l;
            bool flag=false;
            int low=0;
            int high=m-1;
            debug("Target range")debug(l)debug(r)
            while(low<=high){
                int mid=low+(high-low)/2;
                if(bruh[mid].first>=l) {
                    if(bruh[mid].first<=r&&bruh[mid].second<=r) {
                        flag=true;
                        cout<<bruh[mid].first+1<<" "<<bruh[mid].second+1<<'\n';
                        break;
                    }
                    high=mid-1;
                }
                else {
                    low=mid+1;
                }
            }
            if(!flag)cout<<-1<< " "<<-1<<'\n';
        }
        cout<<'\n';

    }

    return 0;
}