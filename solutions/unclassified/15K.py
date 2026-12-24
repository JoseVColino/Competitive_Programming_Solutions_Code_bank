t = int(input())

for _ in range(t):
    n = int(input())
    v = list(map(int,input().split()))

    v.sort(reverse=True)

    a = 0
    b = 0
    for i in v:
        if a > b:
            b+=2**i
        else:
            a+=2**i

    print(a*b)