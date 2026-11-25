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
    int chairs_in_row, a, b, c;
    cin >> chairs_in_row >> a >> b >> c;
    
    int row1 = chairs_in_row, row2 = chairs_in_row;
    if (row1 <= a) row1 = 0;
    else row1 -= a;
    if (row2 <= b) row2 = 0;
    else row2 -= b;
    
    int empty_seats = row1 + row2;
    if (empty_seats <= c) empty_seats = 0;
    else empty_seats -= c;

    int num_chairs = chairs_in_row*2;
    int monkeys_seated = num_chairs - empty_seats;

    cout << monkeys_seated << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}