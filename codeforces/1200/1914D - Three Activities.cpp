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

void solve() {
    ll n; cin >> n;
    vector<pair<ll, int>> a(n), b(n), c(n);
    loop0(i, n) { cin >> a[i].first; a[i].second = i; }
    loop0(i, n) { cin >> b[i].first; b[i].second = i; }
    loop0(i, n) { cin >> c[i].first; c[i].second = i; }

    sort(a.rbegin(), a.rend());
    sort(b.rbegin(), b.rend());
    sort(c.rbegin(), c.rend());

    ll ans = 0;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                if (a[i].second != b[j].second && 
                    b[j].second != c[k].second && 
                    a[i].second != c[k].second) {
                    ans = max(ans, a[i].first + b[j].first + c[k].first);
                }
            }
        }
    }
    cout << ans << '\n';
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}