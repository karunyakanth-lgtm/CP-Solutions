# Initialize product stock
stock = 250  # Initial number of products

# Pack products into boxes (each box holds 4 products)
boxes = stock // 4  # Calculate full boxes

# New shipment arrives, adding more products
boxes += 30

# Print the final number of full boxes
print(boxes)