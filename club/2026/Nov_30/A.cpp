#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MAX_SIZE = 1e4+1;
void solve() {
    int x;
    cin >> x;
    vector<int> pref(MAX_SIZE);
    for (int i = 1; i < MAX_SIZE; ++i) {
        pref[i] = pref[i-1] + i;
    }
    // Find first idx meeting x
    int r = 1;
    while (pref[r] < x) ++r;

    // Find lower parts you can chop off
    int l = 0; 
    // while (l+1 <= MAX_SIZE && pref[r] - pref[l+1] >= x) ++l;
    while (pref[r] - pref[l+1] >= x) ++l;

    // Shift down 
    // while (l+1 <= MAX_SIZE && pref[r] - pref[l+1] >= x) ++l;
    while (pref[r] - pref[l+1] >= x) ++l;
    int num_moves = 2*r - l - 1;

    // Try increasing right ptr more
    while (true) {
        int r1 = r+1;
        int l1 = l;
        while (pref[r1] - pref[l1+1] >= x) {
            ++l1;
        }
        // cout << "Hello\n";


        int new_moves = 2*r1 - 1 - l1;
        if (new_moves <= num_moves) {
            num_moves = new_moves;
            l = l1;
            r = r1;
        }
        else break;
    }
    cout << num_moves << '\n';


}
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}

/*
1 -> 1
2 -> 2
3 -> 3
4 -> 5
5 -> 7
6 -> 9
7 -> 12
8 -> 13 or 15

If I can find an algorithm that finds in polynomial time, the max score given a certain number of moves, then i win. 
n
n-1 + n-2
n-2 + n-3 + n-4
n-3 + n-4 + n-5 + n-6

get n
       try n-1 + n-2 >= x. 
If so, try n-2 + n-3 + n-4 >= x. 
If so, try n-3 + n-4 + n-5 + n-6 >= x.





*/

// void solve() {
//     // Add +1 to damage until exceeding health. 
//     // Then, if added amount is n, total moves is max(2n - 1, x)
//     int x;
//     cin >> x;
//     vector<int> pref(MAX_SIZE);
//     for (int i = 1; i < MAX_SIZE; ++i) {
//         pref[i] = pref[i-1] + i;
//     }
    
//     // Find first idx meeting x
//     int r = 1;
//     while (pref[r] < x) ++r;

//     // Find lower parts you can chop off
//     int l = 0; 
//     // while (l+1 <= MAX_SIZE && pref[r] - pref[l+1] >= x) ++l;
//     while (pref[r] - pref[l+1] >= x) ++l;

    
//     // Shift down 
//     // while (l+1 <= MAX_SIZE && pref[r] - pref[l+1] >= x) ++l;
//     while (pref[r] - pref[l+1] >= x) ++l;
//     int num_moves = 2*r - l - 1;

//     // Try increasing right ptr more
//     while (true) {
//         int r1 = r+1;
//         int l1 = l;
//         while (pref[r1] - pref[l1+1] >= x) {
//             ++l1;
//         }
//         // cout << "Hello\n";


//         int new_moves = 2*r1 - 1 - l1;
//         if (new_moves <= num_moves) {
//             num_moves = new_moves;
//             l = l1;
//             r = r1;
//         }
//         else break;
//     }


//     cout << num_moves << '\n';


// }
// int main() {
//     ios_base::sync_with_stdio(0);
//     cin.tie(0);
//     int t;
//     cin >> t;
//     while (t--) solve();
//     return 0;
// }

// /*
// 1 -> 1
// 2 -> 2
// 3 -> 3
// 4 -> 5
// 5 -> 7
// 6 -> 9
// 7 -> 12
// 8 -> 13 or 15

// If I can find an algorithm that finds in polynomial time, the max score given a certain number of moves, then i win. 
// n
// n-1 + n-2
// n-2 + n-3 + n-4
// n-3 + n-4 + n-5 + n-6

// get n
//        try n-1 + n-2 >= x. 
// If so, try n-2 + n-3 + n-4 >= x. 
// If so, try n-3 + n-4 + n-5 + n-6 >= x.





// */
