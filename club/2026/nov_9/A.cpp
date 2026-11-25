#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;

#define all(x) (x).begin(), (x).end()
#define F first
#define S second

const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

void solve() {
    int n;
    cin >> n;

    int s = 0, m = 0, l = 0;
    for (int i = 0; i < n; ++i) {
        char size;
        int leftovers = 0;
        cin >> size >> leftovers;
        if (size == 'S') s += leftovers;
        if (size == 'M') m += leftovers;
        if (size == 'L') l += leftovers;
    }

    int num_boxes = 0;
    num_boxes += (s+5) / 6;
    num_boxes += (m+7) / 8;
    num_boxes += (l+11) / 12;
    
    cout << num_boxes << '\n';
}

/*
small: 6
med : 8
large : 12
*/

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}