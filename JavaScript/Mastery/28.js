function rightTriangle(rows) {
  let pattern = "";
  for (let i = 1; i <= rows; i++) {
    for (let j = 1; j <= i; j++) {
      pattern += j + " ";
    }
    pattern += "\n";
  }
  return pattern;
}

console.log(rightTriangle(5));
