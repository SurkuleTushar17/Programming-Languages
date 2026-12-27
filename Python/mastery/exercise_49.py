def describe(name, age, city="Unknown", occupation="N/A"):
    """Two positional params, two with defaults (usable as keywords)."""
    return f"{name} is {age} years old, lives in {city}, works as {occupation}."


# positional
print(describe("Ada", 36))

# keyword
print(describe(age=30, name="Lin", city="Taipei"))

# mixed
print(describe("Sam", 41, "Osaka", "Engineer"))
