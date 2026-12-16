function pascalsTriangle(rows) {
  for (let i = 0; i < rows; i++) {
    let row = [1];
    for (let j = 1; j <= i; j++) {
      row[j] = (row[j - 1] || 0) + (row[j] || 0);
    }
    console.log(row.join(" ").padStart(Math.floor(rows + i) * 2));
  }
}

pascalsTriangle(6);
