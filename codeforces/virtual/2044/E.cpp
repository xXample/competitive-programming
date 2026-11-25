#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

pair<ll, ll> find_x_interval(ll k_val, ll l1, ll r1, ll l2, ll r2) {
    ll x_min = max(l1, (l2+k_val-1)/k_val);
    ll x_max = min(r1, r2/k_val);

    if (x_min > x_max) return {-1, -1};
    return {x_min, x_max};
}

void solve() {
    ll k, l1, r1, l2, r2;
    cin >> k >> l1 >> r1 >> l2 >> r2;
    
    ll cnt = 0;
    for (ll k_val = 1; k_val <= max(r1, r2); k_val *= k) {
        pair<ll, ll> interval = find_x_interval(k_val, l1, r1, l2, r2);
        if (interval.first == -1) continue;
        cnt += interval.second - interval.first + 1;
    }

    cout << cnt << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        solve();
    }
    return 0;

    
}