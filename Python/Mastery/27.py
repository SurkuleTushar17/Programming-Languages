n = int(input("Enter an integer: "))
sign = -1 if n < 0 else 1
n = abs(n)

reversed_num = 0
while n > 0:
    reversed_num = reversed_num * 10 + n % 10
    n //= 10

print("Reversed =", sign * reversed_num)
