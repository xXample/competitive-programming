#include <bits/stdc++.h>
using namespace std;
using ll = long long;
void solve() {
    int n;
    cin >> n;
    if (n % 2 == 0) cout << -1 << '\n';
    else for (int i = n; i >= 1; --i) cout << i << " \n"[i==1];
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
1 has sol
2 doens't
3 does (1 3 2) (2 1 3) (3 2 1) 
4 doesn't apparently
5 does (5 4 3 2 1), (1 5 4 3 2), (2 1 5 4 3), (2 1 5 4 3)

For any particular odd number n, print it in reverse order. 
Now, since it's odd, it has a middle eleemnt, which is the fixed point. 
At rotation, then the last element is first, and since it's reversed, 1 is the fixed point. 
*/