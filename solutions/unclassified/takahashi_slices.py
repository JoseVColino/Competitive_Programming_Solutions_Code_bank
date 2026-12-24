a,b = map(float,input().split())

if b >= 2*a:
    print('-1')
    exit()

count = 1
add = a
while (a < b and count):
    add /= 2
    a += add
    count+=1

print(count)