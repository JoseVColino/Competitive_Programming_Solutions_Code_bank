t = int(input())
t+=1
while (t:=t-1):
    x, k = map(int,input().split())
    lower = int(1.5*k)
    higher= ((5*k+1)//2)
    if x >= lower and x <= higher:
        print('Yes')
    else:
        print("no")