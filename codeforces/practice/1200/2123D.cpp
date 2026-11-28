#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
    int n, k;
    cin >> n >> k;
    string s; 
    cin >> s;
    if (2*k > n) {
        cout << "ALICE\n";
        return;
    }
    int num_one = 0;
    for (int i = 0; i < n; ++i) num_one += s[i] - '0';
    if (num_one <= k) cout << "ALICE\n";
    else cout << "BOB\n";
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}