sentinel = -999
total = 0
while True:
    value = int(input("Enter a number (-999 to quit): "))
    if value == sentinel:
        break
    total += value

print("Total sum:", total)
