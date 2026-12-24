n = int(input())
v = list(map(int,input().split()))

sum_v = sum(v)
tot = 0
for i,va in enumerate(list(sorted(v,reverse=True))):
    tot+=va
    if tot > sum_v-tot:
        print(i+1)
        break
