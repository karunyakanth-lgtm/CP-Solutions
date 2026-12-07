# cook your dish here
from collections import Counter

t = int(input())

for _ in range(t):
    s = input().strip()

    freq = Counter(s)
    n = len(s)

    if max(freq.values()) > (n + 1) // 2:
        print(-1)
        continue

    chars = sorted(s)
    result = [''] * n

    i = 0

    # Place characters at even positions
    for ch in sorted(freq, key=lambda x: -freq[x]):
        for _ in range(freq[ch]):
            if i >= n:
                i = 1
            result[i] = ch
            i += 2

    print(''.join(result))