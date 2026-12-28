n = int(input())

grid = [
    list(map(int, input().split()))
    for _ in range(n)
]

max_cnt = 0

for i in range(n):
    for j in range(n - 2):
        for k in range(n):
            for l in range(n - 2):
                if i == k and abs(j - l) <= 2:
                    continue
                
                cnt1 = sum(grid[i][j:j+3])
                cnt2 = sum(grid[k][l:l+3])
                max_cnt = max(max_cnt, cnt1 + cnt2)

print(max_cnt)