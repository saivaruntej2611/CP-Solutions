#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ld = long double;
using i128 = __int128;
using u128 = unsigned __int128;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;
using vpll = vector<pll>;

const ll MOD = 998244353;
constexpr int INF = 1'000'000'007;
constexpr ll LINF = 1'000'000'000'000'000'007LL;

#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) static_cast<int>((x).size())
#define pb push_back
#define eb emplace_back
#define mp make_pair
#define loop0(i, n) for (int i = 0; i < (n); ++i)
#define loop1(i, n) for (int i = 1; i <= (n); ++i)
#define r0(i, n) for (int i = (n) - 1; i >= 0; --i)
#define each(a, x) for (auto& a : x)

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
template <typename T>
T lcm_(T a, T b) { return (a / gcd_(a, b)) * b; }
ll ceil_div(ll a, ll b) { return a / b + (a % b != 0); }
ll c2(ll n) { return n * (n - 1) / 2; }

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

#ifdef LOCAL
#define debug(...) do { cerr << "[" << __LINE__ << "] " << #__VA_ARGS__ << " = "; _print(__VA_ARGS__); cerr << endl; } while (0)

template <class T, class V> void _print(const pair<T, V>& p);
template <class T> void _print(const vector<T>& v);
template <class T> void _print(const set<T>& s);
template <class T, class V> void _print(const map<T, V>& v);
template <class T, class Container, class Compare> void _print(priority_queue<T, Container, Compare> pq);

void _print(int value) { cerr << value; }
void _print(long long value) { cerr << value; }
void _print(unsigned long long value) { cerr << value; }
void _print(string value) { cerr << value; }
void _print(char value) { cerr << value; }
void _print(bool value) { cerr << (value ? "true" : "false"); }
void _print(double value) { cerr << value; }
void _print(long double value) { cerr << value; }

template <class T, class V>
void _print(const pair<T, V>& p) {
    cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";
}

template <class T>
void _print(const vector<T>& values) {
    cerr << "[ ";
    for (const auto& value : values) { _print(value); cerr << " "; }
    cerr << "]";
}

template <class T>
void _print(const set<T>& values) {
    cerr << "[ ";
    for (const auto& value : values) { _print(value); cerr << " "; }
    cerr << "]";
}

template <class T, class V>
void _print(const map<T, V>& values) {
    cerr << "[ ";
    for (const auto& value : values) { _print(value); cerr << " "; }
    cerr << "]";
}

template <class T, class Container, class Compare>
void _print(priority_queue<T, Container, Compare> values) {
    cerr << "[ ";
    while (!values.empty()) { _print(values.top()); cerr << " "; values.pop(); }
    cerr << "]";
}

template <typename T, typename... Args>
void _print(T value, Args... args) {
    _print(value);
    if constexpr (sizeof...(args) > 0) { cerr << ", "; _print(args...); }
}
#else
#define debug(...)
#endif

inline void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout << fixed << setprecision(12);
}

void solve() {
    ll n,q; cin>>n>>q;
    vll a(n); loop0(i,n) cin>>a[i];
    set<pll>st;
    loop0(i,n){
        st.insert({a[i],i});
    }
    while(q--){
        ll type; cin>>type;
        if(type==1){
            ll p,v; cin>>p>>v; p--;
            st.erase({a[p],p});
            a[p] = v;
            st.insert({a[p],p});
        }
        else{
            ll x; cin>>x;
            if(x<st.begin()->first || x>st.rbegin()->first){
                cout<<-1<<'\n'; continue;
            }
            ll low = st.begin()->second , high = st.rbegin()->second;
            while(abs(low-high)>1){
                ll mid = (high+low)/2;
                if(a[mid]<=x) low = mid;
                else high = mid;
            }
            cout<<min(low,high)+1<<'\n';
        }
    } 
}

int main() {
    fast_io();

    int t = 1; cin >> t;
    while (t--) solve();
    return 0;
}