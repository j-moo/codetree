import sys

n, s = map(int, input().split())

arr = list(map(int, input().split()))

answer = sys.maxsize

total = sum(arr)

for i in range(n):
    for j in range(i+1, n):
        sum_val = total - (arr[i] + arr[j])
        diff = abs(s - sum_val)
        answer = min(answer, diff)

print(answer)