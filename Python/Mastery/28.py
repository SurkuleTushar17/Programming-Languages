n = int(input("Enter an integer: "))
original = n
n = abs(n)

reversed_num = 0
while n > 0:
    reversed_num = reversed_num * 10 + n % 10
    n //= 10

if reversed_num == abs(original):
    print(f"{original} is a palindrome")
else:
    print(f"{original} is NOT a palindrome")
