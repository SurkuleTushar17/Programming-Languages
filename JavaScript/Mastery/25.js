function countDigit(n, digit) {
  n = Math.abs(n);
  let count = 0;

  if (n === 0) {
    return digit === 0 ? 1 : 0;
  }

  while (n > 0) {
    if (n % 10 === digit) count++;
    n = Math.floor(n / 10);
  }

  return count;
}
