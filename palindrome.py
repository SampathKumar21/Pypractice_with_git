
# Function to check if a string is a palindrome
def is_palindrome(s):
    # Compare the string with its reverse
    return s == s[::-1]

# Take input from the user
input_str = input("Enter a string: ")

# Call the function and display result
if is_palindrome(input_str):
    print(f"{input_str} is a palindrome.")
else:
    print(f"{input_str} is not a palindrome.")
