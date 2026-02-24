#include <iostream>
#include <vector>
#include <numeric>

// Use long long for safety with large numbers
using ll = long long;

// Function to compute (base^exp) % mod efficiently
ll power(ll base, ll exp, ll mod) {
    ll res = 1;
    base %= mod;
    while (exp > 0) {
        if (exp % 2 == 1) res = (res * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return res;
}

// Function to compute modular inverse of n modulo mod
ll modInverse(ll n, ll mod) {
    return power(n, mod - 2, mod);
}

void solve() {
    int n;
    ll k;
    std::cin >> n >> k;
    std::vector<ll> a(n);
    for (int i = 0; i < n; ++i) {
        std::cin >> a[i];
    }

    // A small list of primes is enough
    int primes[] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31};
    
    ll p = -1;
    // Find the smallest prime p that does not divide k
    for (int prime_candidate : primes) {
        if (k % prime_candidate != 0) {
            p = prime_candidate;
            break;
        }
    }

    // This case should not happen based on constraints, but as a fallback
    // if (p == -1) {
    //    // A k value like 2*3*5*...*31 is > 10^9, so a prime must be found.
    //    // We can just make everything a multiple of 2 if k is odd.
    //    if (k % 2 != 0) p = 2;
    //    // Or a multiple of 3 if k is not divisible by 3.
    //    else if (k % 3 != 0) p = 3;
    // }

    // Calculate k_inv = k^(p-2) mod p
    ll k_inv = modInverse(k, p);

    for (int i = 0; i < n; ++i) {
        // We need to solve: a[i] + c_i * k = 0 (mod p)
        // c_i * k = -a[i] (mod p)
        // c_i = (-a[i] * k_inv) (mod p)

        ll rem_a = a[i] % p;
        ll target_rem = (p - rem_a) % p; // This is -a[i] (mod p)
        
        ll c_i = (target_rem * k_inv) % p;
        
        // Use long long for the final calculation to avoid overflow
        ll final_val = a[i] + c_i * k;
        std::cout << final_val << " ";
    }
    std::cout << "\n";
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);
    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}