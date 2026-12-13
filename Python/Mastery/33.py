def lcm(a, b):
    if a == 0 or b == 0:
        return 0
    product = a * b
    return product // gcd(a, b)
