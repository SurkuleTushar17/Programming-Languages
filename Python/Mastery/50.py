def total(*numbers, label="Total"):
    """*numbers collects any number of positional args into a tuple."""
    if not numbers:
        return f"{label}: 0"
    sum_val = 0
    for n in numbers:
        sum_val += n
    return f"{label}: {sum_val}"


print(total(1, 2, 3))                    
print(total(10, 20, 30, 40, label="Sum"))
print(total())                           
