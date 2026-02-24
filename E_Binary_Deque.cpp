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
        int n,s;cin>>n>>s;
        vector<int>arr(n);
        ll curr=0;
        for(auto&x:arr){cin>>x;curr+=x;}
        
        if(curr<s){
            cout<<-1<<'\n';continue;
        }
        else if(curr==s){
            cout<<0<<'\n';continue;
        }
        vector<int>nrst_one_to_left(n,-1),nrst_one_to_right(n,-1);
        if(arr[0]==1)nrst_one_to_left[0]=0;
        if(arr[n-1]==1)nrst_one_to_right[n-1]=n-1;
        
        for(int i=1;i<n;i++){
            if(arr[i]==1){
                nrst_one_to_left[i]=i;
            }
            else{
                nrst_one_to_left[i]=nrst_one_to_left[i-1];
            }
        }
        for(int i=n-2;i>=0;i--){
            if(arr[i]==1){
                nrst_one_to_right[i]=i;
            }
            else{
                nrst_one_to_right[i]=nrst_one_to_right[i+1];
            }
        }
        int left=0;
        int right=n-1;ll ans=0;
        while(curr>s){
            int step_right=INT_MAX;
            int step_left=INT_MAX;

            if(nrst_one_to_right[left]!=-1)step_right=abs(nrst_one_to_right[left]-left);
            if(nrst_one_to_left[right]!=-1)step_left=abs(nrst_one_to_left[right]-right);
            if(step_left==INT_MAX&&step_right==INT_MAX){
                cout<<"how is this even possible\n";break;
            }
            if(step_left>=step_right){
                ans+=step_right;
                left+=step_right;
            }
            else{
                ans+=step_left;
                right-=step_left;
            }
            curr--;
        }
        cout<<ans<<'\n';


    }
    return 0;
}