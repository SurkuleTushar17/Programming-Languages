marks = int(input("Enter Total Marks Out of 100: "))

if  marks < 101 and marks > 89 :
    print("Grade O")
elif marks < 90 and marks > 74:
    print("Grade A")
elif marks < 75 and marks > 59:
    print("Grade B")
elif marks < 60 and marks > 39:
    print("Grade C")
elif marks < 40 and marks > 0:
    print("Fail")
else:
    print("Invalid Marks")
