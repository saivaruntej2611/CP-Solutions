
#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll n, x;
    cin >> n >> x;

    ll mx = 0;
    ll originalCost = 0;
    ll bestCost = x;

    for (int i = 0; i < n; i++) {
        ll a;
        cin >> a;
        mx = max(mx, a);
        originalCost += mx;
        bestCost = max(bestCost, originalCost) + max(mx, x);
        cout << bestCost << " ";
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) solve();
}
