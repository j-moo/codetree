import sys

n = int(input())
arr = [int(input()) for _ in range(n)]

answer = sys.maxsize

for i in range(n):
    distance = 0

    for j in range(n):
        idx = (i + j) % n
        distance += arr[idx] * j
    
    answer = min(answer, distance)

print(answer)