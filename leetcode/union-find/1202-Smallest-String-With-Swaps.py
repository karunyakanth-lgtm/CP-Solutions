
class Solution:
    def smallestStringWithSwaps(self, s, pairs):
        n = len(s)
        parent = list(range(n))
        rank = [0] * n

        def find(x):
            if parent[x] != x:
                parent[x] = find(parent[x])
            return parent[x]

        def union(a, b):
            ra = find(a)
            rb = find(b)

            if ra == rb:
                return

            if rank[ra] < rank[rb]:
                ra, rb = rb, ra

            parent[rb] = ra

            if rank[ra] == rank[rb]:
                rank[ra] += 1

        # Merge connected indices
        for a, b in pairs:
            union(a, b)

        # Group characters
        from collections import defaultdict
        groups = defaultdict(list)

        for i in range(n):
            groups[find(i)].append(s[i])

        # Sort each group in reverse order
        for root in groups:
            groups[root].sort(reverse=True)

        # Build smallest string
        result = []

        for i in range(n):
            root = find(i)
            result.append(groups[root].pop())

        return ''.join(result)
