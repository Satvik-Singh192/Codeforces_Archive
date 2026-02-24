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
        int n;int w;
        cin>>n>>w;

        vector<vector<int>> v(n,vector<int>(2,0));
        for(int i=0;i<n;i++){
            v[i][0]=i; 
        }

        vector<int> pos(n,0);
        vector<int> score(n,0); 

        //id aur cum val
        for(int i=0;i<w;i++){
            int k; 
            cin>>k; 
            for(int j=0;j<k;j++){
                int c; 
                cin>>c; 
                score[c-1]++; 
            }
            //cum values update ho gyi hai -> rebuild v from score before sorting
            for(int j=0;j<n;j++){
                v[j][0]=j;
                v[j][1]=score[j];
            }

            sort(v.begin(), v.end(), [](const vector<int>& a, const vector<int>& b) {
                return a[1] > b[1];
            });
            int last_point=-1;
            int rank_to_give=0;
            debug(v)
            for(int j=0;j<n;j++){
                if(v[j][1]==last_point){
                    pos[v[j][0]]+=rank_to_give;
                }
                else{
                    rank_to_give=j+1; 
                    last_point=v[j][1];
                    pos[v[j][0]]+=rank_to_give;
                }
                debug(rank_to_give)
            }
            debug(pos)
        }
        vector<double> ans(n,0.0);
        for(int i=0;i<n;i++){
            ans[i]=((double)(pos[i]))/((double)(w));
            cout<<fixed<<setprecision(9)<<ans[i]<<nline; 
        }
        debug(ans)

    }
    return 0;
}
