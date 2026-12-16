function isArmstrong(n) {
  const digits = String(n).length;
  let sum = 0, temp = n;
  while (temp > 0) {
    const digit = temp % 10;
    sum += Math.pow(digit, digits);
    n = Math.floor(n / 10);
  }
  return sum === n;
}

console.log(isArmstrong(153)); // true
console.log(isArmstrong(123)); // false
