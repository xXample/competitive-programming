#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    ll n; cin >> n;
    // vector<bool> greater_than(n-1, false);
    vector<ll> a(n); for (auto &i : a) cin >> i;
    vector<ll> pref_max(n+1, 0); for (ll i = 0; i < n; ++i) pref_max[i+1] = max(pref_max[i], a[i]);
    vector<ll> post_sum(n+1, 0); for (ll i = 1; i <= n; ++i) post_sum[i] += post_sum[i-1] + a[n-i];
    for (ll k = 1; k <= n; ++k) {
        // Decide if a[n-k] < pref_max[n-k]
        // If a[n-k] >= pref_max[n-k], simply output sum of last k elements.
        // Otherwise, print sum of last k-1 elements, and the pref_max[n-k]
        
        ll summ = 0;
        if (a[n-k] >= pref_max[n-k]) cout << post_sum[k] << ' ';
        else cout << post_sum[k-1] + pref_max[n-k] << ' ';
    }
    cout << '\n';
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}