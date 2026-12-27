/**
 * @return {Function}
 */
let createHelloWorld = () => () => "Hello World";

// Test
const f = createHelloWorld();

console.log(f());        // "Hello World"
console.log(f(1, 2, 3)); // "Hello World"
console.log(f("Hi"));    // "Hello World"
