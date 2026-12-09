N = int(input("Enter N: "))

odd_sum = 0
for i in range(1, N + 1, 2):
    odd_sum += i

print(f"Sum from 1 to {N} = {odd_sum}")
