pairs = set()

n,m = map(int,input().split())

for _ in range(m):
    a,b = map(int,input().split())
    pairs.add(tuple([a,b]))
    pairs.add(tuple([b,a]))

print(len(pairs)//2)