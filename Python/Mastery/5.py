a = int(input("Enter an integer: "))

if a % 2 == 0:
    print(f"{a} is an even integer")
elif a % 2 != 0:
    print(f"{a} is an odd integer")
else:
    print(f"Invalid Value")
