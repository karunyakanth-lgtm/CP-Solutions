# Initialize fuel level
fuel = 40  # Initial fuel in liters

# Consume fuel using /= operator
fuel /= 2  # After Day 1
fuel /= 2  # After Day 2

# Refuel using += operator
fuel += 10  # Adding 10 liters after Day 2

# Consume fuel again using /= operator
fuel /= 2  # After Day 3

# Round and print the final fuel level
print(round(fuel, 2))