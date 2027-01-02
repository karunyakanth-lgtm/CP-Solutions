# Predefined values
items_sold_today = 120   # Number of items sold today
sales_target = 100       # Sales target
max_sales_capacity = 150 # Maximum sales capacity

# Step 1: Assign the number of items sold to the variable
items_sold = items_sold_today

# Step 2: Use the '>' operator to check if items_sold is greater than the sales target
result_greater_than_target = (items_sold > sales_target)
print("Did the store exceed the sales target?", result_greater_than_target)

# Step 3: Use the '<' operator to check if items_sold is less than the maximum sales capacity
result_less_than_capacity = (items_sold < max_sales_capacity)
print("Is the number of items sold less than the maximum sales capacity?", result_less_than_capacity)