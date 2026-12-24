import sys

n = int(input())
arr = list(map(int, input().split()))

min_sum = sys.maxsize

for i in range(n):
    sum_val = 0
    for j in range(n):
        sum_val += arr[j] * abs(i - j)
    min_sum = min(sum_val, min_sum)

print(min_sum)