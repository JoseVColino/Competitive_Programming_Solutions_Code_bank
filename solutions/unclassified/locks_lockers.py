t = int(input())
for _ in range(t):
    n = int(input())
    v = map(int,input().split())

    ok=False
    for i in sorted(v):
        if( i % 3) == 1 or (i%3 == 0):
            print(i)
            ok=True
            break
    if ok: continue
    print(-1)
    