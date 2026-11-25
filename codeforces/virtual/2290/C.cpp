#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> h(n);
    for (auto &i : h) cin >> i;
    
    sort(h.begin(), h.end());
    
    int num_unique = 1;
    for (int i = 1; i < n; ++i) {
        if (h[i] != h[i-1]) num_unique++;
    }

    for (int i = n-2; i >= 0; --i) {
        int curr_val = h[i+1];
        if (h[i] == curr_val) {
            h.push_back(h[i]);
            h[i] = -1;
            --i;
            while (i >= 0 && h[i] == curr_val) --i;
        }
    }

    int num_visible = num_unique + h.size() - n;
    cout << num_visible << '\n';
    for (int i : h) 
        if (i != -1) cout << i << ' ';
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
}