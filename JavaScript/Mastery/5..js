let a = prompt("Enter a number: ");

if (a > 0 && a % 2 === 0) {
    console.log(a + " is even.");
}
else if (a > 0 && a % 2 !== 0) {
    console.log(a + " is odd.");
}
else {
    console.log("Invalid input.");
}
