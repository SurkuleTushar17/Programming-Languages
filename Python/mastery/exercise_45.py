while True:
    try:
        value = int(input("Enter a positive integer: "))
        if value <= 0:
            print("That's not positive. Try again.")
            continue
        break
    except ValueError:
        print("Invalid input. Please enter a whole number.")

print("You entered:", value)
