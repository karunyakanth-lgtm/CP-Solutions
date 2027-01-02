# Predefined values
initial_bread_stock = 30  # Initial number of loaves
received_bread = 15       # Additional loaves received
expected_stock = 45       # Expected stock after delivery
target_stock = 50         # Target stock number

# Step 1: Assign the initial bread count
bread_count = initial_bread_stock

# Step 2: Add the received loaves to the bread count using the '+=' operator
bread_count += received_bread

# Step 3: Use the '==' operator to check if bread_count equals the expected stock
result_equal = (bread_count == expected_stock)
print("Is the bread count equal to the expected 45?", result_equal)

# Step 4: Use the '!=' operator to check if bread_count is not equal to the target stock
result_not_equal = (bread_count != target_stock)
print("Is the bread count not equal to the target 50?", result_not_equal)
