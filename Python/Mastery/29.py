n = int(input("Enter a number: "))
original = n
num_digits = len(str(n))

total = 0
temp = n
while temp > 0:
    digit = temp % 10
    total += digit ** num_digits
    temp //= 10

if total == original:
    print(f"{original} is an Armstrong number")
else:
    print(f"{original} is NOT an Armstrong number")
