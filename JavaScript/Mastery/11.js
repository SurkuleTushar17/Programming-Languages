let n = prompt("Enter an integer to reverse: ");
let reversed = 0;

while (n > 0) {
    let digit = n % 10;
    reversed = reversed * 10 + digit;
    n = Math.floor(n / 10);
}
console.log("Reversed Number is",reversed);
