print("======Calculator=====\n")

a = float(input("Enter first number: "))
op = input("Enter operation (+, -, *, /, %): ")
b = float(input("Enter second number: "))

match op:
    case '+':
        result = a + b
        print(f"Sum of {a} + {b} = {result}")
    case '-':
        result = a - b
        print(f"Difference of {a} - {b} = {result}")
    case '*':
        result = a * b
        print(f"Product of {a} * {b} = {result}")
    case '/':
        if b != 0:
            result = a / b
            print(f"Quotient of {a} / {b} = {result}")
        else:
            print("Error! Division by zero.")
    case '%':
        if b != 0:
            result = a % b
            print(f"Remainder of {a} % {b} = {result}")
        else:
            print("Error! Division by zero.")
    case _:
        print("Invalid operation!")
