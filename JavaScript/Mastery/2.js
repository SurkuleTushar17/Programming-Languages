function add(x, y) {
    return x + y;
}

function subtract(x, y) {
    return x - y;
}

function multiply(x, y) {
    return x * y;
}

function divide(x, y) {
    return x / y;
}

input1 = parseFloat(prompt("Enter first number: "));
input2 = parseFloat(prompt("Enter second number: "));
operation = prompt("Enter operation (+, -, *, /): ");

switch (operation) {
    case "+":
        console.log("Result: " + add(input1, input2));
        break;
    case "-":
        console.log("Result: " + subtract(input1, input2));
        break;
    case "*":
        console.log("Result: " + multiply(input1, input2));
        break;
    case "/":
        if (input2 === 0) {
            console.log("Error: Division by zero");
        } else {
            console.log("Result: " + divide(input1, input2));
        }
        console.log("Result: " + divide(input1, input2));
        break;
    default:
        console.log("Invalid operation");
}999
