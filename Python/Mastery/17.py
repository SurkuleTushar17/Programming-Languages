num = int(input("Enter a number: "))

divisor1 = int(input("Enter the first divisor: "))
divisor2 = int(input("Enter the second divisor: "))

if num % divisor1 == 0 and num % divisor2 == 0:
    print(f"{num} is divisible by both {divisor1} and {divisor2}.")
