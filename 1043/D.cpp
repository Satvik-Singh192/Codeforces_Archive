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
typedef __int128_t i128;
typedef __uint128_t u128;

#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x << " "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(long long t) {cerr << t;}
void _print(unsigned long long t) {cerr << t;}
void _print(string t) {cerr << '"' << t << '"';}
template <class T> void _print(vector<T> v){ cerr << "[ "; for(auto &i:v){ _print((long long)i); cerr << " "; } cerr << "]"; }
#pragma endregion

// sum of digits from 0 to n
u128 sum_digits_0_to_n(ull n) {
    if(n == 0) return 0;
    u128 res = 0;
    for(ull p = 1; p <= n; p *= 10) {
        ull high = n / (p*10);
        ull cur = (n / p) % 10;
        ull low = n % p;

        u128 term1 = (u128)high * (u128)p * 45; 
        u128 term2 = (u128)cur * (u128)(low + 1);
        u128 term3 = (u128)(cur * (cur - 1) / 2) * (u128)p;

        res += term1 + term2 + term3;

        if(p > ULLONG_MAX/10) break;
    }
    return res;
}

int32_t main() {
    #ifndef ONLINE_JUDGE
        freopen("Error.txt", "w", stderr);
    #endif
    fastio();

    vector<ull> p10(20,1);
    for(int i=1;i<20;i++) p10[i] = p10[i-1]*10ULL;

    int t;cin>>t;
    while(t--) {
        ull k;cin>>k;
        u128 ans = 0;
        ull rem = k;

        for(int d=1; d<=18 && rem>0; d++) {
            ull start = (d==1 ? 1ULL : p10[d-1]);
            ull cnt = 9ULL * p10[d-1];
            u128 block_digits = (u128)cnt * (u128)d;

            if((u128)rem >= block_digits) {
                ull last = start + cnt - 1;
                ans += sum_digits_0_to_n(last) - sum_digits_0_to_n(start-1);
                rem -= (ull)block_digits;
            } else {
                ull take_nums = rem / d;
                ull extra = rem % d;
                if(take_nums > 0) {
                    ull last = start + take_nums - 1;
                    ans += sum_digits_0_to_n(last) - sum_digits_0_to_n(start-1);
                }
                if(extra > 0) {
                    ull nxt = start + take_nums;
                    string s = to_string(nxt);
                    for(ull i=0;i<extra;i++) ans += (s[i]-'0');
                }
                rem = 0;
            }
        }

        // print u128 as string
        if(ans==0){ cout<<0<<nline; }
        else{
            string out;
            u128 tmp=ans;
            while(tmp>0){
                int dig=(int)(tmp%10);
                out.push_back('0'+dig);
                tmp/=10;
            }
            reverse(all(out));
            cout<<out<<nline;
        }
    }
    return 0;
}
