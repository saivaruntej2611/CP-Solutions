#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;

const ll MOD = 998244353;
const ll INF = 4e18;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) static_cast<int>((x).size())
#define pb push_back
#define loop0(i, n) for (int i = 0; i < (n); ++i)
#define loop1(i, n) for (int i = 1; i <= (n); ++i)

ll binpow(ll a, ll b, ll mod = MOD) {
    ll result = 1;
    a %= mod;
    while (b > 0) {
        if (b & 1) result = result * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return result;
}

ll modInverse(ll a) {
    return binpow(a, MOD - 2);
}

ll gcd_(ll a, ll b) { return b ? gcd_(b, a % b) : a; }
ll lcm_(ll a, ll b) { return a / gcd_(a, b) * b; }
ll ceil_div(ll a, ll b) { return a / b + (a % b != 0); }

inline void YES() { cout << "YES\n"; }
inline void NO()  { cout << "NO\n";  }

vector<ll> compress(vector<ll> values) {
    sort(all(values));
    values.erase(unique(all(values)), values.end());
    return values;
}

struct DSU {
    vi parent, size;
    DSU(int n) : parent(n + 1), size(n + 1, 1) {
        iota(all(parent), 0);
    }
    int find(int x) {
        return parent[x] == x ? x : parent[x] = find(parent[x]);
    }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (size[a] < size[b]) swap(a, b);
        parent[b] = a; size[a] += size[b];
        return true;
    }
};

vector<int> sieve(int n) {
    vector<bool> isPrime(n + 1, true);
    vector<int> primes;
    if (n >= 0) isPrime[0] = false;
    if (n >= 1) isPrime[1] = false;
    for (int i = 2; i <= n; ++i) {
        if (!isPrime[i]) continue;
        primes.pb(i);
        if (1LL * i * i <= n)
            for (ll j = 1LL * i * i; j <= n; j += i) isPrime[j] = false;
    }
    return primes;
}
set<ll>st;
void precompute(){
    for(ll k=2;k<=(ll)1e6;k++){
        ll sum = 1+k+k*k;
        ll c = k*k;
        while(true){
            if(c>(ll)1e18/k) break;
            c *= k;
            if(sum>(ll)1e18-c) break;
            sum += c;
            st.insert(sum);
        }
    }
}

void solve() {
    ll n; cin>>n;
    if(st.count(n)){
        YES(); return;
    }
    ll l = 2, r = 1e9;
    while (l <= r) {
        ll k = l + (r - l) / 2;
         ll val = 1LL + k + k * k;
        if (val == n) {
            YES();
            return;
        } else if (val < n) {
            l = k + 1;
        } else {
            r = k - 1;
        }
    }
    NO();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; precompute();
    while (t--) solve();
    return 0;
}