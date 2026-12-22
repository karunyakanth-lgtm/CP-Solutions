# Declare a variable for the year
# This is the year we want to analyze
year = 2024

# Calculate the remainders using the modulus operator
# Remainder when the year is divided by 4
remainder_4 = year % 4
# Remainder when the year is divided by 100
remainder_100 = year % 100
# Remainder when the year is divided by 400
remainder_400 = year % 400

# Print the results
# Display the remainder for division by 4
print(f"Remainder when {year} is divided by 4: {remainder_4}")
# Display the remainder for division by 100
print(f"Remainder when {year} is divided by 100: {remainder_100}")
# Display the remainder for division by 400
print(f"Remainder when {year} is divided by 400: {remainder_400}")