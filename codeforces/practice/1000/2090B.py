import sys

input = sys.stdin.readline
def solve():
    n, m = map(int, input().split())
    grid = [list(input().strip()) for _ in range(n)]
    
    for r in range(1, n): 
        for c in range(m): 
            if grid[r][c] == '0':
                break
            grid[r][c] = '#'

    for c in range(1, m):
        for r in range(n):
            if grid[r][c] == '0':
                break
            grid[r][c] = '#'

    for r in range(1, n):
        for c in range(1, m):
            if grid[r][c] == '1':
                print('NO')
                return

    print('YES')
    return

t = int(input())
for _ in range(t):
    solve()