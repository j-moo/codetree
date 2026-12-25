arr = list(input())

answer = 0

for i in range(len(arr)):
    if arr[i] == '0':
        arr[i] = '1'
        answer = int(''.join(arr), 2)
        break
else:
    arr[len(arr) - 1] = '0'
    answer = int(''.join(arr), 2)
    
print(answer)