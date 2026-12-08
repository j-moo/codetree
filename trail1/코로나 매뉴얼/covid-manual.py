n = 3
cnt = 0

for i in range(3):
    symptom, fever = input().split()
    fever = int(fever)

    if symptom == 'Y':
        if fever >= 37:
            cnt += 1
    
if cnt >= 2:
    print("E")
else:
    print("N")
