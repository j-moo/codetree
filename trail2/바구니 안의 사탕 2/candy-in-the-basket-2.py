n, k = map(int, input().split())

arr = [0] * 101

for _ in range(n):
    a, x = map(int, input().split())
    arr[x] += a

ans = 0

for i in range(101):
    sum_val = 0

    for j in range(i-k, i+k+1):
        if 0 <= j < 101:
            sum_val += arr[j]

    ans = max(ans, sum_val)

print(ans)