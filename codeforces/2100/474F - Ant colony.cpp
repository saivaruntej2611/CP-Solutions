#include <bits/stdc++.h>
using namespace std;

template<typename T>
struct SegTree {
    int n, sz;
    vector<T> t;
    T identity;
    function<T(T,T)> merge;

    SegTree(int n_, T identity_, function<T(T,T)> merge_)
        : n(n_), sz(1), identity(identity_), merge(merge_) {
        while (sz < n) sz <<= 1;
        t.assign(2 * sz, identity);
    }
    void build(const vector<T>& a) {
        for (int i = 0; i < n; i++)
            t[sz + i] = a[i];

        for (int i = sz - 1; i >= 1; i--)
            t[i] = merge(t[2*i], t[2*i+1]);
    }
    void update(int i, T val) {
        i += sz;
        t[i] = val;

        for (i >>= 1; i >= 1; i >>= 1)
            t[i] = merge(t[2*i], t[2*i+1]);
    }
    T query(int l, int r) {  // [l, r), 0-indexed
        T resL = identity, resR = identity;

        for (l += sz, r += sz; l < r; l >>= 1, r >>= 1) {
            if (l & 1) resL = merge(resL, t[l++]);
            if (r & 1) resR = merge(t[--r], resR);
        }

        return merge(resL, resR);
    }
};

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    map<int, vector<int>> pos;
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        pos[a[i]].push_back(i + 1);
    }
    SegTree<int> st(n, 0, [](int a, int b) {
        return gcd(a, b);
    });
    st.build(a);
    int t; cin >> t;
    while (t--) {
        int l, r;
        cin >> l >> r;
        int g = st.query(l - 1, r);
        int cnt = 0;
        if (pos.count(g)) {
            auto &v = pos[g];
            cnt = upper_bound(v.begin(), v.end(), r) - lower_bound(v.begin(), v.end(), l);
        }
        cout << (r - l + 1 - cnt) << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int t = 1; 
    //cin>>t;
    while(t--) solve();

    return 0;
}
