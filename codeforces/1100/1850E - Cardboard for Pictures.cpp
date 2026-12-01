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

__int128 isqrt(__int128 val) {
    __int128 l = 0, r = 2e12, res = 0;
    while (l <= r) {
        __int128 mid = l + (r - l) / 2;
        if (mid * mid <= val) {
            res = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return res;
}

ll cal(vll &s,ll w,ll c){
    ll a = 0 , n = s.size();
    loop0(i,n){
        a += (s[i]+2*w)*(s[i]+2*w);
        if(a>c) break;
    }
    return a;
}

void solve() {
    ll n,c; cin>>n>>c;
    vll s(n); 
    loop0(i,n){
        cin>>s[i];
    }
    ll l = 1 , r = 5e8;
    ll ans;
    while(l<=r){
        ll w = l + (r-l)/2;
        ll cl = cal(s,w,c);
        if(cl==c){
            ans = w; break;
        }
        else if(cl>c) r = w - 1;
        else l = w + 1;
    }
    cout<<ans<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while (t--) solve();
    return 0;
}