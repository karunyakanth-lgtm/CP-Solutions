# cook your dish here
t = int(input())

for _ in range(t):
    n, p = map(int, input().split())
    a = list(map(int, input().split()))

    INF = 10**18
    ans = [INF] * n

    mx = 0
    found = False

    # Left to right
    for i in range(n):
        if a[i] == 0:
            mx = 0
            found = True
        elif found:
            mx = max(mx, a[i])
            ans[i] = (mx + p - 1) // p

    mx = 0
    found = False

    # Right to left
    for i in range(n - 1, -1, -1):
        if a[i] == 0:
            mx = 0
            found = True
        elif found:
            mx = max(mx, a[i])
            ans[i] = min(ans[i], (mx + p - 1) // p)

    print(*[0 if a[i] == 0 else ans[i] for i in range(n)])