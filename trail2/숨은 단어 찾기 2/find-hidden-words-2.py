n, m = map(int, input().split())

grid = [list(input()) for _ in range(n)]

dxs = [-1, -1, -1, 0, 1, 1, 1, 0]
dys = [-1, 0, 1, 1, 1, 0, -1, -1]

def in_range(x, y):
    return 0 <= x < n and 0 <= y < m

def is_lee(x, y, dx, dy):
    for k in range(1, 3):
        nx = x + dx * k
        ny = y + dy * k

        if not in_range(nx, ny):
            return False
        
        if grid[nx][ny] != 'E':
            return False

    return True

def solve():
    cnt = 0

    for i in range(n):
        for j in range(m):
            if grid[i][j] != 'L':
                continue
            
            for dx, dy in zip(dxs, dys):
                if is_lee(i, j, dx, dy):
                    cnt += 1

    print(cnt)

solve()