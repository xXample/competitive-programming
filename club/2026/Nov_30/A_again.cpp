#include<bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
    int x;
    cin >> x;
    int min_moves = x;
    for (int charge = 0; charge <= x; ++charge) {
        int damage = 0, stack = x, moves = 0;
        while (damage < x) {
            if (stack == 0) {
                moves += x - damage;
                break;
            }
            damage += stack + 1;
            --stack;
            ++moves;
        }
        min_moves = min(moves, min_moves);
    }
    cout << min_moves << '\n';
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}