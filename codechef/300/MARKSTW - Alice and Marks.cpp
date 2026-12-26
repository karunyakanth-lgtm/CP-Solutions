# Read X and Y from the input
x, y = map(int, input().split())

# Check if Alice's score is at least twice Bob's score
if x >= 2 * y:
    print("Yes")
else:
    print("No")