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

bool subtree_havw_dam(vector<vector<int>>&adjlst,int node,unordered_set<int>&dams,vector<int>&camera_nodes){
    bool present=false;
    if(dams.count(node))present=true;
    vector<int>good_subranch;
    for(auto&child:adjlst[node]){
        if(subtree_havw_dam(adjlst,child,dams,camera_nodes)){
            good_subranch.push_back(child);present=true;
        }
    }
    if(dams.count(node)){
        for(auto&x:good_subranch)camera_nodes.push_back((x));
    }
    else{
        int n=good_subranch.size();
        for(int i=0;i<n-1;i++)camera_nodes.push_back(good_subranch[i]);
    }
    return present;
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
        int n;cin>>n;vector<int>parent(n+1,-1);
        parent[1]=0;//root is spcl
        vector<bool>isleaf(n+1,true);
        for(int i=2;i<n+1;i++){
            int x;cin>>x;
            parent[i]=x;
            isleaf[x]=false;
        }
        unordered_set<int>dams;
        int m;cin>>m;
        for(int i=0;i<m;i++){
            int x;cin>>x;dams.insert(x);
        }
        vector<vector<int>>adjlst(n+1);
        for(int i=2;i<=n;i++){
            adjlst[parent[i]].push_back(i);
        }
        vector<int>ans;
        subtree_havw_dam(adjlst,1,dams,ans);
        cout<<ans.size()<<' ';
        for(auto&x:ans)cout<<x<<' ';
        cout<<'\n';

    }
    return 0;
}