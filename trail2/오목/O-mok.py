N = 19

grid = [
    list(map(int, input().split()))
    for _ in range(N)
]

dxs = [-1, -1, -1, 0, 1, 1, 1, 0]
dys = [-1, 0, 1, 1, 1, 0, -1, -1]

def is_omok(r, c, dr, dc):
    cnt = 1

    while cnt < 5:
        nx = r + dr * cnt
        ny = c + dc * cnt

        if not in_range(nx, ny):
            return False

        if grid[r][c] != grid[nx][ny]:
            return False
        
        cnt += 1

    return True

def in_range(x, y):
    return 0 <= x < N and 0 <= y < N

def solve():
    for i in range(N):
        for j in range(N):

            if grid[i][j] == 0:
                continue

            for dx, dy in zip(dxs, dys):

                if is_omok(i, j, dx, dy):
                    print(grid[i][j])
                    print(i + dx * 2 + 1, j + dy * 2 + 1)
                    return

    print(0)

solve()