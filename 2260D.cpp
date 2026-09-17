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

bool temp(int n,string s,int mid){
    long long a=0,b=0;
    for(int i=0;i<n;i++){
        long long nl,nr;
        if(a==b){
            long long v=a;
            if(s[i]=='+'){nl=max(1LL,v+1);nr=v+mid;}
            else if(s[i]=='-'){nl=v-mid;nr=min(-1LL,v-1);}
            else return false;
        }else{
            nl=a-mid;nr=b+mid;
            if(s[i]=='+')nl=max(nl,1LL);
            else if(s[i]=='-')nr=min(nr,-1LL);
            else if(s[i]=='0'){
                if(0<nl||0>nr)return false;
                nl=0;nr=0;
            }
        }
        if(nl>nr)return false;
        a=nl;b=nr;
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;cin>>n;string s;cin>>s;
        if(s[0]=='0'||s.find("00")!=string::npos){
            cout<<-1<<'\n';continue;
        }
        int low=1,high=n+1,ans=-1;
        while(low<=high){
            int mid=low+(high-low)/2;
            if(temp(n,s,mid)){
                ans=mid;
                high=mid-1;
            }else low=mid+1;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
/*
if positive streak
i can do 2 -1 1 -1 1 ...

if negative streak
i can do -2 1 -1 1 -1 ..

2 or more '=' cant occur consec
first sign cant be '=.'
*/