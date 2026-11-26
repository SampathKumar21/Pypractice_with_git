# Open a file in read mode
import regex
import numpy
with open('example.txt', 'r') as file:
    content = file.read()
    print(content)

# Open a file in write mode (creates or overwrites)
with open('example.txt', 'w') as file:
    file.write("Hello, world!")

# Open a file in append mode (adds to the end)
with open('example.txt', 'a') as file:
    file.write("\nAppended text.")