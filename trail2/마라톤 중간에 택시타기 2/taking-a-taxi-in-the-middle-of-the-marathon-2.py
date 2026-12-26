n = int(input())
arr = [list(map(int, input().split())) for _ in range(n)]

answer = float('inf')

for i in range(1, n-1):
    distance = 0
    prev = 0

    for j in range(1, n):
        if i == j:
            continue
        
        distance += abs(arr[prev][0] - arr[j][0]) + abs(arr[prev][1] - arr[j][1])

        prev = j
    
    answer = min(distance, answer)

print(answer)