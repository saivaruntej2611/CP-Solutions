#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct BIT {
    int n;
    vector<ll> t;

    BIT(int n_ = 0) { init(n_); }

    void init(int n_) {
        n = n_;
        t.assign(n + 1, 0);
    }

    void update(int i, ll delta) {
        for (; i <= n; i += i & (-i))
            t[i] += delta;
    }

    ll query(int i) {
        ll s = 0;
        for (; i > 0; i -= i & (-i))
            s += t[i];
        return s;
    }

    ll query(int l, int r) {
        if (l > r) return 0;
        return query(r) - query(l - 1);
    }
};

struct Seg {
    ll l, r;
    int id;
};

void solve() {
    int n;
    cin >> n;

    vector<Seg> a(n);
    vector<ll> coords;

    for (int i = 0; i < n; i++) {
        cin >> a[i].l >> a[i].r;
        a[i].id = i;
        coords.push_back(a[i].r);
    }

    sort(coords.begin(), coords.end());

    for (int i = 0; i < n; i++) {
        a[i].r = lower_bound(coords.begin(), coords.end(),
                             a[i].r) - coords.begin() + 1;
    }

    sort(a.begin(), a.end(), [](Seg x, Seg y) {
        return x.l > y.l;
    });

    BIT bit(n);
    vector<ll> ans(n);

    for (auto s : a) {
        ans[s.id] = bit.query(s.r - 1);
        bit.update(s.r, 1);
    }

    for (int i = 0; i < n; i++) {
        cout << ans[i] << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();
    return 0;
}
