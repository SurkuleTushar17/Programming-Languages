n = int(input("Enter the number to skip multiples of: "))
limit = int(input("Enter the upper limit: "))

for i in range(1, limit + 1):
    if i % n == 0:
        continue
    print(i, end=" ")
print()
