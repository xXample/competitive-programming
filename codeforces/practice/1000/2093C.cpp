#include <bits/stdc++.h>
using namespace std;
bool isPrime(int x){
    if (x == 1) return false;
    for (int i = 2; i*i <= x; ++i) {
        if (x % i == 0) return false;
    }
    return true;
}
int expand(int x, int k) {
    for (int i = 0; i < k-1; ++i) {
        x = (x*10) + 1;
    }
    return x;
}
void solve(){
    int x, k;
    cin >> x >> k;
    if (k==1 && isPrime(x)) cout << "Yes\n";
    else if (k>1 && x==1 && isPrime(expand(x, k))) cout << "Yes\n";
    else cout << "No\n";
}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}