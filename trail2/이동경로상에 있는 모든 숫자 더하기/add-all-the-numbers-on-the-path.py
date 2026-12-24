def in_range(nx, ny):
    return 0 <= nx < n and 0 <= ny < n

n, t = map(int, input().split())
directions = list(input())

grid = []

for _ in range(n):
    row = list(map(int, input().split()))
    grid.append(row)

dx = [-1, 0, 1, 0]
dy = [0, 1, 0, -1]
sum_val = 0

x = n // 2
y = n // 2
dir = 0

sum_val += grid[x][y]

for d in directions:
    if d == 'L':
        dir = (dir + 3) % 4
        continue
    elif d == 'R':
        dir = (dir + 1) % 4
        continue
    
    nx = x + dx[dir]
    ny = y + dy[dir]

    if not in_range(nx, ny):
        continue
    
    sum_val += grid[nx][ny]
    x = nx
    y = ny

print(sum_val)