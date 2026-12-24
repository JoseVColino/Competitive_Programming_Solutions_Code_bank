t = int(input())

for _ in range(t):
    n = int(input())
    s = input()
    count=0
    rep = None
    for i in range(n):
        if s[i] == s[i+1] and s[i] != rep:
            rep = s[i]
            count+=1
        if s[i] != s[i+1]:
            rep=None
    print(count)