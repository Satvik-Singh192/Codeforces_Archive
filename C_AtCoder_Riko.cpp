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
        int n ; cin>>n; vector<int> v(n);
        for(int i =0 ; i< n ;  i++){
            cin>>v[i];

        }
        int high=*max_element(v.begin(), v.end());
        if(n%2==1){
            cout<<high<<endl;return 0;
        }
        int highc=0;
        for(auto&x:v)if(x==high)highc++;
        vector<ll>ans;
        if(highc>1)ans.push_back(high);
        ans.push_back(1LL*high+1LL*(*min_element(v.begin(),v.end())));
        for(auto&x:ans)cout<<x<<" ";
        cout<<'\n';
    }
    return 0;
}

// int32_t main() {
//     #ifndef ONLINE_JUDGE
//         freopen("Error.txt", "w", stderr);
//     #endif
//     fastio();
//     int n;cin>>n;vector<int>arr(n);for(auto&x:arr)cin>>x;
//     sort(arr.begin(),arr.end());
//     int largest=arr[n-1];
//     ll sum=accumulate(arr.begin(),arr.end(),0);
//     int upper_limit=sum/largest;

//     int lower_limit=upper_limit;
//     int low=1;int high=upper_limit;
//     while(low<=high){
//         int mid=low+(high-low)/2;
//         bool valid=check_breakability_if_stick_count(mid,arr,sum,n);
//         if(valid){
//             high=mid-1;
//             lower_limit=min(lower_limit,mid);
//         }
//         else low=mid+1;
//     }
//     for(int i=lower_limit;i<=upper_limit;i++){
//         cout<<sum/i<<" ";
//     }
//     cout<<"\n";

//     return 0;
// }