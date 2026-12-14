num = int(input("Enter a number: "))
temp = num

fact_sum = 0
while temp > 0:
    digit = temp % 10
    factorial = 1
    for i in range(1, digit + 1):
        factorial *= i
    fact_sum += factorial
    temp //= 10

if fact_sum == num:
    print(f"{num} is a strong number.")
else:
    print(f"{num} is not a strong number.")
