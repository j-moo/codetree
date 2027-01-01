n, m = map(int, input().split())
arr_1 = list(map(int, input().split()))
arr_2 = list(map(int, input().split()))

cnt = 0

arr_2.sort()

for i in range(n-m+1):
    section = arr_1[i:i+m]

    if sorted(section) == arr_2:
        cnt += 1

print(cnt)