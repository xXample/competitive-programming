#include <bits/stdc++.h>
using namespace std;
using ll = long long;
struct Casino {
    int l;
    int r;
    int real;
};
void solve() {
    int num_casino, num_coin;
    cin >> num_casino >> num_coin;
    vector<Casino> casinos(num_casino);
    for (int i = 0; i < num_casino; ++i) {
        int l, r, real;
        cin >> l >> r >> real;;
        casinos[i] = {l, r, real};
    }
    sort(casinos.begin(), casinos.end(), [](const Casino &c1, const Casino &c2) {return c1.real < c2.real;});
    for (int i = 0; i < num_casino; ++i) {
        Casino c = casinos[i];
        if (!(c.l <= num_coin && num_coin <= c.r)) continue;
        if (num_coin < c.real) num_coin = c.real;
    }
    cout << num_coin << '\n';
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}