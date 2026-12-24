def in_range(nx, ny):
    return 0 <= nx < n and 0 <= ny < n

n = int(input())

grid = [[0] * n for _ in range(n)]

dx = [-1, 0, 1, 0]
dy = [0, 1, 0, -1]

dir = 2
cnt = 1
x = n // 2
y = n // 2

grid[x][y] = cnt

while True:
    if cnt == n * n:
        break

    cnt += 1

    nx = x + dx[(dir + 3) % 4]
    ny = y + dy[(dir + 3) % 4]

    if in_range(nx, ny) and grid[nx][ny] == 0:
        grid[nx][ny] = cnt
        x = nx
        y = ny
        dir = (dir + 3) % 4
        continue
    
    nx = x + dx[dir]
    ny = y + dy[dir]

    grid[nx][ny] = cnt

    x = nx
    y = ny

for row in grid:
    for elem in row:
        print(elem, end=' ')
    print()