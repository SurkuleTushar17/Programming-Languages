def fibonacci_nth(n):
    if n == 0:
        return 0
    if n == 1:
        return 1
    prev = 0
    curr = 1
    for i in range(2, n + 1):
        total = prev + curr
        prev = curr
        curr = total
    return curr
