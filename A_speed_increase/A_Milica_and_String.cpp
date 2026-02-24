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
        int n;int k;
        cin>>n>>k;
        string s;
        cin>>s;
        int a_count=0;
        int b_count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='A')a_count++;
            else b_count++;
        }

        if(b_count==k){
            cout<<0<<endl;
        }

        else{
            cout<<1<<endl;
            int j=0;
            if(b_count>k){
                int ex=abs(k-b_count);
                int temp=0;
                for(int i=0;i<n;i++){
                    if(s[i]=='B')temp++;
                    debug(temp);
                    if(temp==ex){
                        j=i+1;
                        break;
                    }
                }
                cout<<j<<" "<<"A"<<endl;
            }
            else{
                int ex=abs(b_count-k);
                int temp=0;
                for(int i=0;i<n;i++){
                    if(s[i]=='A')temp++;
                    if(temp==ex){
                        
                        j=i+1;
                        debug(j)
                        break;
                    }
                }
                cout<<j<<" "<<"B"<<endl;   
            }
        }
    }
    return 0;
}