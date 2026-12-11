import sys

input = sys.stdin.readline

def ii(): return int(input())
def li(): return list(map(int, input().split()))
def si(): return input().strip()

def solve():
    n, q = li()
    a = li()
    pref = [0] * (2*n+1)
    for i in range(1, 2*n+1):
        pref[i] = pref[i-1] + a[(i-1) % n]
    for _ in range(q):
        l, r = li()
        l, r  = l-1, r-1
        i, j = l // n, r // n
        l, r = l%n, r%n
        ans = pref[n] * (j - i + 1) - (pref[i+l] - pref[i]) - (pref[j+n] - pref[j+r+1]) # [a_x..a_y] = pref[y+1] - pref[x]
        print(ans)

    # # for each query (l, r)
    # for l, r in query:
    #     # get original positions on array: l0 = l % n, r0 = r%n
    #     l0 = l%n
    #     r0 = r%n
    #     # determine what cycle l and r are on: 
    #         # l0 == l (mod n)
    #         # n | l0 - l ==> n*x = l - l0 ==> nx + l0 = l ==> x = (l - l0 ) / n
    #         # l is on cycle x+1
    #     xl = ((l - l0) // n)
    #     xr = ((r - r0) // n)
    #     cycle_l = cycle_array(a, xl)
    #     cycle_r = cycle_array(a, xr)
    # # Edge case: l, r in same cycle
    #     if xr == xl:
    #         print(sum(cycle_l[l0:r0]))
    #         continue
    # # get sum of remaining elements between l and r
    # sum_left = sum(cycle_l[l0:])
    # sum_right = sum(cycle_r[:r0+1])
    # sum_middle = sum(a) * (remaining_cycles := (r - (l-1) - (n-l0) - (r0+1))) 
    # print(sum_left + sum_right + sum_middle)



    # # print(a, end='')
    # pref = [0] * (n*n+1)
    # for i in range(1, n*n+1):
    #     pref[i] = pref[i-1] + a[(i-1) % n] # if i == n+1, then we want it to wrap back to 1
    #     if i % n == 0: # if i-1 == n, then we want it to wrap back to 0
    #         a.reverse()
    #         a[:-1] = reversed(a[:-1])
    # #         print(a, end='')
    # # print()
    # for l, r in query:
    #     print(pref[r] - pref[l-1])
    
    

    


    

t = ii()
for _ in range(t):
    solve()