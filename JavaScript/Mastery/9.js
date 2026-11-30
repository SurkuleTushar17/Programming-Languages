input = prompt("Enter a number to find its divisors: ");

function findDivisors(num) {
    let divisors = [];
    for (let i = 1; i <= num; i++) {
        if (num % i === 0) {
            divisors.push(i);
        }
    }
    return divisors;
}
let divisors = findDivisors(parseInt(input));
console.log("Divisors of " + input + " are: " + divisors);
