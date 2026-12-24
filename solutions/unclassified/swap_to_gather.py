n=  int(input())
s = input()
ones = s.count('1')

less_zeros = s.count('0',0,ones)
least = less_zeros
for i in range(ones,n):
    if s[i] == '0':
        less_zeros+=1
    if s[i-ones] == '0':
        less_zeros-=1

    least = min(least,less_zeros)

print(least)