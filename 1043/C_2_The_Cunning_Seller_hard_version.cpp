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



int func(int n,vector<long long>& pows){
    if(n<1)return 0;
    int e=0;
    while(pows[e]<=n)e++;
    e--;
    return n/pows[e] + func(n%pows[e],pows);
}
int32_t main() {
    #ifndef ONLINE_JUDGE
        freopen("Error.txt", "w", stderr);
    #endif
    fastio();
    int t = 1;
    cin >> t;
    vector<long long> pows(21,0);
    pows[0]=1;
    for(int i=1;i<21;i++){
        pows[i]=3*pows[i-1];
    }
debug(pows)
    vector<long long> costs(20,0);
    for(int i=0;i<20;i++){
        if(i==0)costs[i]=pows[i+1];
        else costs[i]=pows[i+1]+i*pows[i-1];
    }
debug(costs)


    while(t--) {
        // solve();
        int n;int k;cin>>n>>k;
        vector<long long>deal_count(20,0);
        deal_count[0]=n;
        long long total=n;
        if(total<=k){
            cout<<3*n<<endl;continue;
        }
        if(func(n,pows)>k){
            cout<<-1<<endl;
            continue;;
        }
        int exp=0;
        while(pows[exp]<n){
            exp++;
        }
        exp--;

        while(total>k){
            debug(deal_count)
            long long to_remove=total-k;
            debug(to_remove)
            int deal_type;
            for(int i=0;i<20;i++){
                if(deal_count[i]==0)continue;
                deal_type=i;break;
            }
            debug(deal_type)
            deal_count[deal_type]-=3;
            deal_count[deal_type+1]+=1;
            total-=2;
            debug(total)
            debug(deal_count)
        }
        long long f=0;
        for(int i=0;i<20;i++){
            f+=costs[i]*deal_count[i];
        }
        cout<<f<<endl;

    }
    return 0;
}













































// #include <bits/stdc++.h>
// using namespace std;
// using int64=long long;
// int64 base3DigitSum(int64 x){int64 s=0;for(;x>0;x/=3)s+=x%3;return s;}
// int main(){
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//     int t;cin>>t;
//     while(t--){
//         int64 v,l;cin>>v>>l;
//         int64 minP=base3DigitSum(v);
//         if(l<minP){cout<<-1<<'\n';continue;}
//         int64 cost=v*3;
//         int64 merges=(v>l?(v-l+1)/2:0);
//         int64 extra=0;
//         for(int64 b=3,m=1;merges>0&&b<=v;b*=3,m*=3){
//             int64 take=min(merges,v/b);
//             extra+=take*m;
//             merges-=take;
//         }
//         cout<<cost+extra<<'\n';
//     }
// }
