rows = int(input("Enter number of rows: "))

for i in range(1, rows + 1):
    # Print spaces
    for s in range(rows - i):
        print(" ", end="")
    # Print numbers
    for j in range(1, i + 1):
        print(j, end=" ")
    print()
