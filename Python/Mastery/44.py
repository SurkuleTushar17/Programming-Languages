numbers = [4, 8, 15, 16, 23, 42]
target = int(input("Enter the value to search for: "))

found = False
for num in numbers:
    if num == target:
        found = True
        break

if found:
    print(f"{target} was found in the list.")
else:
    print(f"{target} was not found in the list.")
