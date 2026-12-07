from collections import deque

t = int(input())

for _ in range(t):
    n, sx, sy, ex, ey, bx, by = map(int, input().split())

    sx -= 1
    sy -= 1
    ex -= 1
    ey -= 1
    bx -= 1
    by -= 1

    q = deque([(sx, sy, 0)])
    visited = [[False] * n for _ in range(n)]
    visited[sx][sy] = True

    directions = [(0, 1), (0, -1), (1, 0), (-1, 0)]

    while q:
        x, y, dist = q.popleft()

        if x == ex and y == ey:
            print(dist)
            break

        for dx, dy in directions:
            nx = x + dx
            ny = y + dy

            if (0 <= nx < n and 0 <= ny < n
                and not visited[nx][ny]
                and (nx, ny) != (bx, by)):

                visited[nx][ny] = True
                q.append((nx, ny, dist + 1))