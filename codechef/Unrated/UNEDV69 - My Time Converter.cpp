# Total minutes elapsed since midnight
total_minutes = 126

# Calculate hours and minutes
hours = total_minutes // 60  # Integer division gives the number of hours
minutes = total_minutes % 60  # Modulo gives the remainder (minutes)

# Display the result
print(f"{hours} hours and {minutes} minutes")