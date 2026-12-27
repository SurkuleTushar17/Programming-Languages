inputYear = prompt("Enter a year: ");

if ((inputYear % 4 === 0 && inputYear % 100 !== 0) || inputYear % 400 === 0) {
    alert(inputYear + " is a leap year.");
} else {
    alert(inputYear + " is not a leap year.");
}
