import sys

n = 6
arr = list(map(int, input().split()))

answer = sys.maxsize

def get_diff(i, j, k):
    sum1 = arr[i] + arr[j] + arr[k]
    sum2 = sum(arr) - sum1
    return abs(sum1 - sum2)

for i in range(n):
    for j in range(i+1, n):
        for k in range(j+1, n):
            answer = min(answer, get_diff(i, j, k))

print(answer)