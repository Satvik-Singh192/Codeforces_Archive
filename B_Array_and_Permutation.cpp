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
        int n;cin>>n;vector<int>pos(n+1,-1);
        for(int i=0;i<n;i++){
            int x;cin>>x;pos[x]=i;
        }
        vector<int>arr(n);for(auto&x:arr)cin>>x;
        bool valid=true;
        int limit=-1;
        debug(arr)debug(pos)
        for(int i=0;i<n;i++){
            debug(i)
            int target=arr[i];
            
            //if(pos[target]==i)continue;
            if(pos[target]>=limit){
                limit=pos[target];
            }
            else{
                valid=false;
                break;
            }
            debug(target)
            debug(pos[target])
            debug(limit)
        }
        
        string ans="YES\n";
        if(!valid)ans="NO\n";
        cout<<ans;
    }
    return 0;
}

/*
while(ind<n){
            int target=arr[ind];
            if(pos[target]==ind){ind++;continue;}
            int low_ind=ind;
            while(ind<n&&arr[ind]==target)ind++;
            ind--;
            if(low_ind==ind){
                if(pos[target]==ind+1){
                    
                        if(pos[arr[ind+1]]==ind){
                            valid=false;break;
                        }
                    
                }
            }
            if(pos[target]>=max(0,low_ind-1)&&pos[target]<=min(n-1,ind+1)){ind++;continue;}
            else{
                debug("FOUND\n")
                debug(arr)
                debug(target)
                debug(low_ind)
                debug(ind)
                debug(pos[target])
                valid=false;
                break;
            }
            ind++;
        }

*/