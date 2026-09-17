#include <bits/stdc++.h>
#include <utility>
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
    ll t = 1;
    cin >> t;
    while(t--) {
        // solve();
        ll s,q;cin>>s>>q;
        vector<pair<ll,ll>>possible_bermudas;
        ll limt=sqrt(s);
        for(ll i=1;i<=limt;i++){
            if(s%i)continue;
            possible_bermudas.push_back(make_pair(i,s/i));
            if(i*i!=s){
                possible_bermudas.push_back((make_pair(s/i,i)));
            }
        }
        sort(possible_bermudas.begin(),possible_bermudas.end());
        vector<pair<ll,ll>>running_height; //height, for steps
        vector<ll>x_bounds;
        ll last_x=0;
        for(auto&p:possible_bermudas){
            ll x=p.first;ll y=p.second;
            running_height.push_back(make_pair(y,x-last_x));
            x_bounds.push_back((x));
            last_x=x;
        }
        ll n_steps=sz(running_height);
        vector<ll> pref_area(n_steps + 1, 0);
        for(ll k=0; k<n_steps; k++){
            pref_area[k+1] =pref_area[k]+running_height[k].first*running_height[k].second;
        }
        ll ans=0;
        for(ll i=0;i<q;i++){
            ll qx,qy;cin>>qx>>qy;
            ans=0;
            if(qx*qy==s){
                cout<<s<<'\n';continue;
            }
            ll idx=lower_bound(all(x_bounds), qx)-x_bounds.begin();// query ke rectange ki x ki rightmost bound
            ll low=0,high=min(idx - 1, n_steps-1);
            ll cutoff_idx=-1;
            while(low<=high){
                ll mid=low+(high-low)/2;
                if(running_height[mid].first>=qy){
                    cutoff_idx=mid;
                    low=mid+1;
                }
                else{
                    high=mid-1;
                }
            }
            if(cutoff_idx!=-1){
                ll width_capped=x_bounds[cutoff_idx];
                ans+=width_capped*qy;
                if(cutoff_idx+1<idx){
                    ans+=pref_area[idx]-pref_area[cutoff_idx+1];
                }
            }
            else{
                ans+=pref_area[idx];
            }
            if(idx<n_steps){
                ll prev_x=(idx==0)?0:x_bounds[idx-1];
                if(qx > prev_x){
                    ll rem_width = qx - prev_x;
                    ans += rem_width * min(running_height[idx].first, qy);
                }
            }

            cout<<ans<<'\n';
        }
    }
    return 0;
}

/*
1 1 2 3 2 1 1 


*/