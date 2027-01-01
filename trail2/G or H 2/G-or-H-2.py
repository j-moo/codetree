n = int(input())
arr = [''] * 101

for _ in range(n):
    x, c = input().split()
    arr[int(x)] = c

ans = 0

for i in range(101):
    if arr[i] == '':
        continue

    g = 0
    h = 0

    for j in range(i, 101):
        if arr[j] == '':
            continue

        if arr[j] == 'G':
            g += 1
        else:
            h += 1

        if g == 0 or h == 0 or g == h:
            ans = max(ans, j-i)
            
print(ans)