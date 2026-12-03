console.log("Enter a number to check if it is a palindrome:");

let num = prompt("Enter a number:");
let str = num.toString();
let reversedStr = str.split('').reverse().join('');

if (str === reversedStr) {
    console.log(num + " is a palindrome.");
} else {
    console.log(num + " is not a palindrome.");
}
