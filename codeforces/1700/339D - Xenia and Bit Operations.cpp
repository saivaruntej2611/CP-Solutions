
#include <bits/stdc++.h>
using namespace std;

struct SegTree {
    int n, sz;
    vector<int> t;

    SegTree(int n_, vector<int>& a) {
        n = n_;
        sz = 1 << n;
        t.assign(2 * sz, 0);
        build(a);
    }
    void build(vector<int>& a) {
        for (int i = 0; i < sz; i++)
            t[sz + i] = a[i];
        bool isOr = true;
        for (int len = sz / 2; len >= 1; len /= 2) {
            for (int i = len; i < 2 * len; i++) {
                if (isOr)
                    t[i] = t[2*i] | t[2*i+1];
                else
                    t[i] = t[2*i] ^ t[2*i+1];
            }
            isOr = !isOr;
        }
    }

    void update(int p, int val) {
        int i = sz + p;
        t[i] = val;
        bool isOr = true;
        for (i >>= 1; i >= 1; i >>= 1) {
            if (isOr)
                t[i] = t[2*i] | t[2*i+1];
            else
                t[i] = t[2*i] ^ t[2*i+1];
            isOr = !isOr;
        }
    }

    int answer() {
        return t[1];
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m; cin >> n >> m;
    int sz = 1 << n;
    vector<int> a(sz);
    for (int &x : a) cin >> x;
    SegTree st(n, a);

    while (m--) {
        int p, b;
        cin >> p >> b;
        st.update(p - 1, b);
        cout << st.answer() << '\n';
    }
}
