
def search_string_in_file(filename, search_string):
    with open(filename, 'r') as file:
        for line_number, line in enumerate(file, start=1):
            if search_string in line:
                print(f"Found on line {line_number}: {line.strip()}")

# Example usage
