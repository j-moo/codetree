r, c = map(int, input().split())
grid = [list(input().split()) for _ in range(r)]

cnt = 0

for r1 in range(1, r-1):
    for c1 in range(1, c-1):
        for r2 in range(r1+1, r-1):
            for c2 in range(c1+1, c-1):
                if(grid[0][0] != grid[r1][c1] and
                   grid[r1][c1] != grid[r2][c2] and
                   grid[r2][c2] != grid[r-1][c-1]):
                   cnt += 1

print(cnt)