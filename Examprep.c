/*//Write a program to accept two numbers and determine which is greater without using if else in c
#include <stdio.h>
int main()
{
    int a,b,max;
    printf("Enter the two numbers : ");
    scanf("%d %d",&a,&b);
    // 2. Use the ternary operator to find the greater number
    // Logic: Is a > b? If yes, select a. If no, select b.
    max = (a > b) ? a : b;
    printf("The greater number is %d\n",max);
    return 0;

}*/

/*#include <stdio.h>
int main()
{
    int a,b,max;

    printf("Enter the two numbers : ");
    scanf("%d %d",&a,&b);

    max = a*(a>b)+ b*(b>=a);
    printf("The greater number is: %d",max);
    return 0;
}*/

/*#include<stdio.h>
int main()
{
    int a = 5;
int b = 10;
int result;

// Trap: Does 'b' get incremented?
if (a > 10 && ++b > 10) {
    printf("Inside If");
}
printf("b = %d", b);
}*/


