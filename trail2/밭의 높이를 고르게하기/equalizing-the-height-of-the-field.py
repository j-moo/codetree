import sys

n, h, t = map(int, input().split())
arr = list(map(int, input().split()))

ans = sys.maxsize

for i in range(n-t+1):
    sum_val = 0
    for j in range(i, i+t):
        sum_val += abs(h - arr[j])

    ans = min(ans, sum_val)

print(ans)