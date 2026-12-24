n = int(input())
s= input()

lasts = {'A':-1,'B':-1,'C':-1}

i = 0
while lasts['A']==-1 or lasts['B']==-1 or lasts['C']==-1:
    if i == n:
        print(0)
        exit()
    lasts[s[i]] = i
    i+=1

lasts = {'A':-1,'B':-1,'C':-1}


j = n-1
while lasts['A']==-1 or lasts['B']==-1 or lasts['C']==-1:
    lasts[s[j]] = j
    j-=1

lasts = {'A':-1,'B':-1,'C':-1}

tot = 0
for ind in range(i,j+1):
    lasts[s[ind]] = ind
    if lasts['A']!=-1 and lasts['B']!=-1 and lasts['C']!=-1:
        tot += min(lasts.values()) - i + 1
print(tot)

