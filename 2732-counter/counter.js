/**
 * @param {number} n
 * @return {Function} counter
 */
let createCounter = (n) => () => n++;

// Test
const counter = createCounter(10);

console.log(counter()); // 10
console.log(counter()); // 11
console.log(counter()); // 12
console.log(counter()); // 13
