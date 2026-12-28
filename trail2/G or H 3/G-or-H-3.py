n, k = map(int, input().split())

arr = [0] * 10001

for _ in range(n):
    s, a = input().split()
    s = int(s)

    if a == 'G':
        arr[s] += 1
    else:
        arr[s] += 2

sum_val = sum(arr[:k+1])

answer = sum_val

for i in range(1, len(arr) -k):
    sum_val -= arr[i-1]
    sum_val += arr[i+k]

    answer = max(answer, sum_val)

print(answer)