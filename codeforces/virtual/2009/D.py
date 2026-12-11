import sys
import functools
input = sys.stdin.readline

def ii(): return int(input())
def li(): return list(map(int, input().split()))
def si(): return input().strip()

MOD = 10**9 + 7

def solve():
    n = ii()
    points = [tuple(li()) for _ in range(n)]
    max_x = max(points, key=lambda x: x[0])[0]
    matrix = [[0, 0] for _ in range(max_x+1)]
    for x, y in points:
        matrix[x][y] = 1
    '''Count #of vertical lines'''
    num_vert_lines = len([1 for vert_line in matrix if vert_line == [1,1]])
    num_right_triangles = num_vert_lines * (len(points) - 2)
    '''Count #of other triangles'''
    for i in range(len(matrix)-2):
        if (matrix[i][0] == 1 and matrix[i+2][0] == 1 and matrix[i+1][1] == 1):
            num_right_triangles +=1
        if (matrix[i][1] == 1 and matrix[i+2][1] == 1 and matrix[i+1][0] == 1):
            num_right_triangles += 1
    print(num_right_triangles)
    
    pass

'''
All triangles: 1 above, two below OR 2 above, 1 below
Classes: Vertical line + any other point
Classes: Horizontal line (len 2) + middle point above/below
'''

t = ii()
for _ in range(t):
    solve()