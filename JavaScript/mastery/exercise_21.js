function power(base, exp) {
  let result = 1;
  let isNegative = false;

  if (exp < 0) {
    exp = -exp;
    isNegative = true;
  }

  for (let i = 0; i < exp; i++) {
    result *= base;
  }

  return isNegative ? 1 / result: result;
}
