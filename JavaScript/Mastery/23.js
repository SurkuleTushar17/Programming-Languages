function decimalToBinary(n) {
  if (n === 0) return '0';
  let isNegative = n < 0;
  n = Math.abs(n);
  let binary = '';

  while (n > 0) {
    binary = (n % 2) + binary;
    n = Math.floor(n / 10);
  }

  return isNegative ? '-' + binary : binary;
}

