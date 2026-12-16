function diamond(n) {
  let pattern = "";
  for (let i = 1; i <= n; i++) {
    for (let s = 0; s < n - i; s++) pattern += " ";
    for (let j = 0; j < 2 * i - 1; j++) pattern += "*";
    pattern += "\n";
  }
  for (let i = n - 1; i >= 1; i--) {
    for (let s = 0; s < n - i; s++) pattern += " ";
    for (let j = 0; j < 2 * i - 1; j++) pattern += "*";
    pattern += "\n";
  }
  return pattern;
}

console.log(diamond(5));
