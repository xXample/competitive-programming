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
    int num_intervals, min_users;
    cin >> num_intervals >> min_users;

    vector<int> schedule(24+1, 0);

    for (int i = 0; i < num_intervals; ++i) {
        int start, end;
        cin >> start >> end;
        for (int j = start; j < end; ++j) {
            schedule[j]++;
        }
    }

    int count = 0;
    for (int i = 0; i <= 24; ++i) {
        if (schedule[i] >= min_users) ++count;
    }
    cout << count << '\n';

    // for (int i = 1; i <= 24; ++i) {
    //     cout << schedule[i] << ' ';
    // }
}

/*
n nobs ([1, 500])
each nob val [1, 2n]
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