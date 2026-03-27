//Assignment -1
//Write a program to print “Hello, World” to the console.

/*#include<stdio.h>
int main()
{
    printf("Hello, World");
    return 0;
}*/

//Write a program to print a simple triangle or square pattern using asterisks (*) and manual line break.

/*#include<stdio.h>

int main()
{
    printf("*****\n");
    printf("*****\n");
    printf("*****\n");
    printf("*****\n");
    return 0;
}*/

//Write a program to accept two numbers and display their addition, subtraction,multiplication, and division.

/*#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);
    printf("Addition of two number is: %d\n",a+b);
    printf("Subtraction of two number is: %d\n",a-b);
    printf("Multiplication of two number is: %d\n",a*b);
    printf("Division of two number is: %d\n",a/b);
    return 0;
}*/

//Write a program to accept the radius of a circle and calculate its area.

/*#include<stdio.h>
int main()
{
    float radius;
    float pi =3.14;
    float area;
    printf("Enter the radius: ");
    scanf("%f",&radius);
    area = pi*radius*radius;
    printf("Area of circle is: %f",area);
    return 0;
}*/

//Write a program to accept two numbers and determine which number is greater

/*#include<stdio.h>
int main()
{
    int a,b,max;
    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);
    // 2. Use the ternary operator to find the greater number
    // Logic: Is a > b? If yes, select a. If no, select b.
    max = (a > b) ? a : b;
    printf("The greater number is %d\n",max);
    return 0;

}*/

//Assignment -2

//Write a program to check whether a number is a palindrome or not.

/*#include <stdio.h>

int main()
{
    int n, original, remainder, reversed = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    original = n;

    // 2. Reverse the number
    while (n != 0) {
        remainder = n % 10;                // Get the last digit
        reversed = reversed * 10 + remainder; // Add it to the reversed number
        n /= 10;                           // Remove the last digit
    }
    if (original == reversed) {
        printf("%d is a palindrome.", original);
    } else {
        printf("%d is not a palindrome.", original);
    }

    return 0;
}
*/
//Write a program to check whether a number is an Armstrong number.

// For 3 or more than 3 digits.
/*#include <stdio.h>

int main() {
    int n, original, remainder, temp;
    int count = 0, sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &n);

    original = n; // 1. Save the original number

    // --- Step 1: Count the number of digits ---
    temp = n;
    while (temp != 0) {
        temp = temp / 10;
        count++;
    }

    // --- Step 2: Calculate sum of powers manually ---
    temp = n; // Reset temp to process digits again
    while (temp != 0) {
        remainder = temp % 10;  // Get last digit

        // Manual Power Logic: Multiply 'remainder' by itself 'count' times
        int power_value = 1;
        for (int i = 1; i <= count; i++) {
            power_value = power_value * remainder;
        }

        sum = sum + power_value; // Add result to total sum
        temp = temp / 10;        // Remove last digit
    }

    // --- Step 3: Compare ---
    if (sum == original) {
        printf("%d is an Armstrong number.", original);
    } else {
        printf("%d is not an Armstrong number.", original);
    }

    return 0;
}*/
// Only for 3 digits.
/*#include <stdio.h>

int main() {
    int n, original, remainder, sum = 0;

    printf("Enter a 3-digit number: ");
    scanf("%d", &n);

    original = n;

    // logic specifically for 3-digit numbers
    while (n > 0) {
        remainder = n % 10;

        // SHORTCUT: Just multiply it 3 times manually!
        sum = sum + (remainder * remainder * remainder);

        n = n / 10;
    }

    if (sum == original)
        printf("%d is an Armstrong number.", original);
    else
        printf("%d is not an Armstrong number.", original);

    return 0;
}*/

//WAP to print numbers from 10 to 1 using loop.

/*#include<stdio.h>
int main()
{
    int i=10;
    while(i>=1){
        printf("%d\n",i);
        i--;
    }
    return 0;
}*/

// WAP to print all even numbers from 1 to 50.

/*#include<stdio.h>
int main()
{

int i=2;
while(i<=50){
    printf("%d\n",i);
    i=i+2;
}
return 0;
}*/

//WAP to calculate the sum of number 1 to N.

/*#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter a number: ");
    scanf("%d",&n);
    for (i=1;i<=n;i++){
        sum=sum+i;
    }
    printf("Sum = %d\n",sum);
    return 0;
}
*/
