n = int(input())
grid = [list(map(int, input().split())) for _ in range(n)]

answer = 0
for i in range(n):
    for j in range(n-2):
        sum_val = grid[i][j] + grid[i][j+1] + grid[i][j+2]
        answer = max(sum_val, answer)

print(answer)