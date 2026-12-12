n = int(input("Enter a number: "))
if n < 0:
    print("Not a palindrome")
else:
    temp = n
    rev = 0
    while temp > 0:
        rev = rev * 10 + temp % 10
        temp //= 10
    print("Palindrome" if rev == n else "Not a palindrome")
