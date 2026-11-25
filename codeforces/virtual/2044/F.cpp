#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);



    return 0;
}

/*
Given array a, b, of length n, m. 
Construct an grid M_nxm, that's the multiplication table of a & b. 

Given an integer x, decide if we can delete some row and some column, and the sum of the table's elements = x.

---- solns ----
Have total-sum. 
Get every possible output. 

Construct whole grid.  O(n^2)
Get value of each row, and each column O(n)
Get sum of whole grid O(n^2)



*/
