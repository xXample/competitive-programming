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
    int num_rooms, exit, num_crates;
    cin >> num_rooms >> exit >> num_crates;

    int left = 0, right = 0;
    for (int i = 0; i < num_crates; ++i) {
        int val; 
        cin >> val;
        if (val >= exit) left++;
        else right++;
    }
    cout << min(left, right) << '\n';
}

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