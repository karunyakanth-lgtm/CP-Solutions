# Step 1: Define the temperatures for each day of the week (in degrees Celsius)
day1 = 22.5
day2 = 24.0
day3 = 19.8
day4 = 23.4
day5 = 20.1
day6 = 25.0
day7 = 21.7

# Step 2: Calculate the total sum of all temperatures
# Add each day's temperature
total_temperature = day1 + day2 + day3 + day4 + day5 + day6 + day7

# Step 3: Calculate the number of days
# In this case, it's explicitly known as 7
number_of_days = 7

# Step 4: Calculate the average temperature
# Perform float division to ensure the result includes decimals
average_temperature = total_temperature / number_of_days

# Step 5: Print the average temperature
# Using f-strings for a formatted output
print(f"The average temperature for the week is: {average_temperature}")