#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
    // 2d matrix
    // get maximum value
    int n, m;
    cin >> n >> m;
    
    int a_max = 0;
    int freq_max = 0;
    vector<vector<int>> a(n, vector<int>(m));
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            cin >> a[i][j];
            if (a_max < a[i][j]) {
                a_max = a[i][j];
                freq_max = 1;
            }
            else if (a_max == a[i][j]) {
                ++freq_max;
            }
        }
    }

    vector<int> row(n, 0); // #of times a_max appears in a row, or col
    vector<int> col(m, 0);
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            if (a[i][j] == a_max) {
                ++row[i];
                ++col[j];
            }
        }
    }

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            int cross_sum = row[i] + col[j] - (a[i][j] == a_max);
            if (freq_max == cross_sum) {
                cout << a_max-1 << '\n';
                return;
            }
        }
    }

    cout << a_max << '\n';
    // if size of either > 1, output x. Otherwise output x-1
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}
/*
find maximum value
If x s.t. x = max_val are located on a single "cross"
then maximum output x-1
otherwise output x
*/