smallest = None

for i in range(1, 5):
    num = float(input(f"Enter number {i}: "))
    if smallest is None or num < smallest:
        smallest = num

print(f"Smallest number: {smallest}")
