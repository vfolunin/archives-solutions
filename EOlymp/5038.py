index = int(input())

a = [0, 1, 1]
for i in range(3, index + 1):
    a.append(a[-1] + a[-3])

print(a[index])
