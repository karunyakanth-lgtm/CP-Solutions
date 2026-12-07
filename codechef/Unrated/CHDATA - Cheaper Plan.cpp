F, C, G = map(int, input().split())

plan_b = C * G

if F < plan_b:
    print("A")
elif F > plan_b:
    print("B")
else:
    print("EQUAL")