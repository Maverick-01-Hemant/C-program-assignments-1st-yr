/*#include <stdio.h>

// 1. Declaration: Telling the compiler "I have a worker named sayHello"
void sayHello();

int main() {
    printf("Manager: I am starting work.\n");

    // 2. Calling: Manager orders the worker to work
    sayHello();
    sayHello(); // We can reuse the worker as many times as we want!

    printf("Manager: Work is done.\n");
    return 0;
}

// 3. Definition: What the worker actually does
void sayHello() {
    printf("  Worker: Hello from the Function!\n");
}
*/

#include <stdio.h>

// Declaration: This function returns an integer (int)
int multiply(int a, int b);

int main() {
    int num1 = 5, num2 = 4;
    int result;

    // Calling: The function calculates 5*4 and becomes the number 20
    // We catch that '20' in our variable 'result'
    result = multiply(num1, num2);

    printf("Manager: The calculated result is %d\n", result);

    // We can even use the function inside a printf directly!
    printf("Manager: Another calculation is %d\n", multiply(10, 10));

    return 0;
}

// Definition
int multiply(int a, int b) {
    int answer = a * b;
    return answer; // Sending the answer back to main()
}
