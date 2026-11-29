let a = 10;
let b = 20;

console.log("Value Before swapping: A = " + a + ", B = " + b);

a = a + b;
b = a - b;
a = a - b;

console.log("Value After swapping: A = " + a + ", B = " + b);
