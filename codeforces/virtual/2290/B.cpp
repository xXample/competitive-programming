#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    string s;
    cin >> s;

    int num_switches = 0;
    char state = 'R';
    for (int i = 0; i < n; ++i) {
        if (s[i] != state) {
            num_switches += 1;
        }
        else {
            state = (state == 'R') ? 'B' : 'R';
        }
    }
    cout << num_switches << '\n';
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