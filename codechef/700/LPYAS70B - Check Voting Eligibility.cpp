age, country = input().split()
age = int(age)

if age >= 18 and country == "India":
    print("Eligible")
else:
    print("Not Eligible")
