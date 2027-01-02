# Predefined values
initial_borrowed = 3     # Books initially borrowed
borrowed_today = 2       # Books borrowed today
max_borrow_limit = 10    # Maximum books a member can borrow
min_books_required = 5   # Minimum books to be borrowed

# Step 1: Assign the initial borrowed book count
borrowed_books = initial_borrowed

# Step 2: Increase the borrowed books using the '+=' operator
borrowed_books += borrowed_today

# Step 3: Check if borrowed books are greater than or equal to the minimum requirement
meets_minimum_requirement = (borrowed_books >= min_books_required)
print("Has the member borrowed at least the minimum required books?", meets_minimum_requirement)

# Step 4: Check if borrowed books are within the maximum borrowing limit
within_borrow_limit = (borrowed_books <= max_borrow_limit)
print("Has the member stayed within the borrowing limit?", within_borrow_limit)