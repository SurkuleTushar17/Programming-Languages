N = int(input("Enter N: "))

even_sum = 0
for i in range(2, N + 1, 2):
    even_sum += i

print(f"Sum of even numbers up to {N} = {even_sum}")
