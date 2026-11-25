#include <bits/stdc++.h>
using namespace std;

void solve () {
    vector<int> stones(3);
    cin >> stones[0] >> stones[1] >> stones[2];
    sort(stones.begin(), stones.end());
    if (stones[0] + 1 == stones[1] && stones[1] + 1 == stones[2]) {
        cout << "YES\n";
    }
    else cout << "NO\n";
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

