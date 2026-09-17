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
        vector<int>ans(n,-2);//-2 -> 0
        int last_treasure=-1;
        bool v=true;
        for(int i=0;i<n&&v;i++){
            if(arr[i]==-1)continue;
            if(arr[i]==0){
                ans[i]=1;
                if(last_treasure>i)v=false;
                last_treasure=i;
            }
            else{
                bool left=false;
                if(i-arr[i]>=0){
                    if(i-arr[i]==last_treasure)continue;
                    else if(i-arr[i]>last_treasure){
                        if(arr[i-arr[i]]==-1){
                            last_treasure=max(last_treasure,i-arr[i]);
                            left=true;
                            ans[i-arr[i]]=1;
                        }
                    }
                }
                bool right=false;
                if(i+arr[i]<n&&!left){
                    if(arr[i+arr[i]]==-1||arr[i+arr[i]]==0){
                        last_treasure=i+arr[i];
                        right=true;
                        ans[i+arr[i]]=1;
                    }
                }
                if(left||right)continue;
                v=false;
            }
        }
        if(!v){
            cout<<-1<<'\n';continue;
        }
        for(auto&x:ans)if(x==-2)x=0;
        string k(n,' ');
        bool atleast_one_t=false;
        for(int i=0;i<n;i++){
            if(ans[i]==1){
                k[i]='1';atleast_one_t=true;
            }
            else k[i]='0';
        }
        if(!atleast_one_t)k[0]='1';
        cout<<k<<'\n';

    }
    return 0;
}