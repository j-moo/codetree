n = int(input())
arr = list(map(int, input().split()))

answer = 0

for i in range(n-2):
    for j in range(i+2, n):
        sum_val = arr[i] + arr[j]
        answer = max(answer, sum_val)

print(answer)