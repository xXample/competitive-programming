#include<bits/stdc++.h>
using ll = long long;
using namespace std;
void solve() {
    int n; 
    cin >> n;
    vector<int> p(n);
    for (auto &i : p) cin >> i;

    // for each index i = 0...n-1, get closest minimum to the LEFT
    vector<int> smaller_left(n);
    stack<int> st;
    for (int i = 0; i < n; ++i) {
        while (!st.empty() && p[st.top()] > p[i]) st.pop();
        smaller_left[i] = st.empty() ? 0 : st.top()+1;
        st.push(i);
    }
    // for each index i = 0...n-1, get closest minimum to the RIGHT
    vector<int> smaller_right(n);
    while (!st.empty()) st.pop();
    for (int i = n-1; i >= 0; --i) {
        while (!st.empty() && p[st.top()] > p[i]) st.pop();
        smaller_right[i] = st.empty() ? n-1 : st.top()-1;
        st.push(i);
    }
    // Finally, calculate number of subsets of unique size for each index i = 0...n-1
    ll total_num = 0;
    for (int i = 0; i < n; ++i) {
        int l = smaller_left[i], r = smaller_right[i];
        if (i==l || i==r) total_num += r-l+1;
        else total_num += 2;
    }
    cout << total_num << '\n';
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

//     ll total_num = 0;
//     // for each index i = 0...n-1, derive range where i is smallest element
//     for (int i = 0; i < n; ++i) {
//         int l = i, r = i;
//         while (l-1 >= 0 && p[l-1] > p[i]) --l;
//         while (r+1 < n && p[r+1] > p[i]) ++r;
//         // How many many subarrays of size X contain a[i]?
//         // If exactly one for size X = 1..(r-l+1), incrememnt. Otherwise don't. 
//         // Size 1, and size (r-l+1) is always counted. All other sizes count ONLY if a[i] is on the edge i.e. i=l OR i=r
//         if (i==l || i==r) total_num += r-l+1;
//         else total_num += 2;
//     }
//     cout << total_num << '\n';
// }
// int main() {
//     ios_base::sync_with_stdio(0);
//     cin.tie(NULL);
//     int t;
//     cin >> t;
//     while (t--) {
//         solve();
//     }
//     return 0;
// }