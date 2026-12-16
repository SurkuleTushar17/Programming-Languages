function maxDigit(n) {
  n = Math.abs(n);
  let max = 0;
  while (n > 0) {
    const digit = n % 10;
    if (digit > max) max = digit;
    n = Math.floor(n / 10);
  }
  return max;
}

console.log(maxDigit(4829)); // 9
console.log(maxDigit(-7053)); // 7
