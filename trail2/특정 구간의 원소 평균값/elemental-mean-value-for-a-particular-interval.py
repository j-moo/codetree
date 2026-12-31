n = int(input())
arr = list(map(int, input().split()))

cnt = 0

for i in range(n):
    sum_val = 0
    length = 0

    for j in range(i, n):

        sum_val += arr[j]
        length += 1

        avg = sum_val / length

        if avg in arr[i:j+1]:
            cnt += 1

print(cnt)