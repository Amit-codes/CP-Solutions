# cook your dish here
s = input().strip()

vowels = "AEIOU"
consonants = 0

for ch in s:
    if ch not in vowels:
        consonants += 1

ans = 1
for i in range(1, consonants + 1):
    ans *= i

print(ans)