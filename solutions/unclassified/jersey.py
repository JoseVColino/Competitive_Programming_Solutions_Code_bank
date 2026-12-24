n,m = map(int,input().split())

v = set(map(int,input().split()))

for _ in range(m):
    x, y = map(int,input().split())
    v.remove(x)
    v.add(y)

print(*sorted(list(v)))