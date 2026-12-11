import sys

input = sys.stdin.readline

def ii(): return int(input())
def li(): return list(map(int, input().split()))
def si(): return input().strip()

MOD = 10**9 + 7

def solve():
    n = ii()
    matrix = [si() for _ in range(n)]
    ans = [i+1 for row in matrix for i in range(len(row)) if row[i] == '#']
    ans.reverse()
    for num in ans:
        print(num, end=' ')
    print()

t = ii()
for _ in range(t):
    solve()