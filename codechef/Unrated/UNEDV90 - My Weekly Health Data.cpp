# Declare the initial distance as a float
initial_distance = 125.5  

# Declare the distance traveled on day 1 as an integer
day1_distance = 50  

# Declare the distance traveled on day 2 as a float
day2_distance = 78.25  

# Declare the error correction as an integer
error_correction = 12  

# Declare the calibration adjustment as a float
calibration_adjustment = 5.75  

# Calculate the total distance traveled
total_distance = initial_distance + day1_distance + day2_distance - error_correction - calibration_adjustment  

# Print the total distance traveled
print(total_distance)  