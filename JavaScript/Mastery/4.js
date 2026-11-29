let a = input(prompt("Enter a num1: "));
let b = input(prompt("Enter a num2: "));
let c = input(prompt("Enter a num3: "));

if (a > b && a > c) {
    console.log("The largest number is: " + a);
}
else if (b > a && b > c) {
    console.log("The largest number is: " + b);
}
else if (c > a && c > b) {
    console.log("The largest number is: " + c);
}
else {
    console.log("There is a tie for the largest number.");
}
