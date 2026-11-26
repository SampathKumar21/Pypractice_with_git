
# Ask user for number of terms
n = int(input("Enter the number of terms: "))

# First two terms
t1, t2 = 0, 1

print("Fibonacci Series:", end=" ")
for _ in range(n):
    print(t1, end=" ")
    next_term = t1 + t2  # Calculate next term
    t1, t2 = t2, next_term  # Update terms
