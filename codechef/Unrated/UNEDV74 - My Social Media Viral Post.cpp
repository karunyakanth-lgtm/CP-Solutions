# Initial number of shares on the first day
initial_shares = 10

# Day for which to calculate the number of shares
day = 4 

# Calculate the total shares using the formula: initial_shares * 3^day
total_shares = initial_shares * 3**day 

# Print the result
print(f"On day {day}, the post will be shared by {total_shares} people.")