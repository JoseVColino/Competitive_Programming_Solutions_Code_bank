dicionario = input()
n = len(dicionario)
res = set()
def nested_for(n, first_for, x, dicionario):
    if first_for < n:
        for x[first_for] in dicionario:
            nested_for(n,first_for+1,x, dicionario.replace(x[first_for], '',1))
    else:
        res.add(tuple(x))

x = ['0' for _ in range(n)]

nested_for(n,0,x,dicionario)

print(len(res))
for i in sorted(res):
    print(*i, sep='')