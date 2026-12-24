n = int(input())

s = input()

phone = {
    'A': 'Alpha',
    'B': 'Bravo',
    'C': 'Charlie',
}

for c in s:
    print(phone[c],end=' ')