x, p, m = map(int, input().split())

if x >= 5:
    print("YES" if (x-1)*p <= m else "NO")
else:
    print("YES" if x*p <= m else "NO")