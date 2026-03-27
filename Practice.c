/*#include <stdio.h>

int main()
{
    int myInt;
    float myFloat;
    double myDouble;
    char myChar;
    printf("%lu\n",sizeof(myInt));
    printf("%lu\n",sizeof(myFloat));
    printf("%lu\n",sizeof(myDouble));
    printf("%lu\n",sizeof(myChar));

    return 0;
}  */

/*#include<stdio.h>

int main()
{
    int x;
    int y;
    printf("Enter the number of x:- ");
    scanf("%d",&x);
    printf("Enter the number of y:- ");
    scanf("%d",&y);
    if(x>y){
        printf("x is grater than y");

    }
    else{
        printf("y is greater than x");
    }
    return 0;
}  */

/*#include<stdio.h>

int main()
{
    int time;
    printf("Enter the time = ");
    scanf("%d",&time);
    if(time<10){
        printf("Good Morning");
    }
    else if(time<20){
        printf("Good day");
    }
    else{
        printf("Good evening");
    }

}*/

/*#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter a: ");
    scanf("%d",&a);
    printf("Enter b: ");
    scanf("%d",&b);
    printf("Enter c: ");
    scanf("%d",&c);
    if(a >= b && a>= c){
        printf("a is largest");
    }
    else if(b>=a && b>=c){
        printf("b is largest");

    }
    else{
        printf("c is largest");
    }
}*/

/*#include<stdio.h>

int main()
{
    printf("Interger values\n\n");
    printf("%d %d %d %d\n",32767,32767+1,32767+10);
    printf("\n");
    printf("Long integer values\n\n");
    printf("%ld %ld %ld %ld",32767L,32767L+1L,32767L+10L);
    return 0;
}*/
/*
#include <stdio.h>
int main()
{
    int number;

    printf("Enter an Integer number: \n");
    scanf("%d",&number);

    if(number<100)
        printf("Your number is smaller than 100\n\n");
    else
        printf("Your number contains more than two digits\n");

}*/

/*#include <stdio.h>
int main()
{
    /*...............DECLARATIONS................*/
   /* float x,p;
    double y,q;
    unsigned k;
    /*............DECLARATION AND ASSIGNMENT.......*/
    /*int m=54321;
    long int n=1234567890;
    /*..................ASSIGNMENT..............*/
    /*x=1.0234567890000;
    y=9.87654321;
    k=54321;
    p = q = 1.0;
    /*..................PRINTING..............*/
   /* printf("m = %d\n",m);
    printf("n = %ld\n",n);
    printf("x = %.121f\n",x);
    printf("x = %f\n",x);
    printf("y = %.121f\n",y);
    printf("y = %lf\n",y);
    printf("k = %u p = %f q = %.121\n",k ,p,q);
}
*/

/* In this caes, the computer request the user to input the values of the amount to be invested, interest rate and the period of investment by printing a prompt message
Input amount, interest rate and period and waits the input values. As soon aas we finish entering the three values. As soon as we finish entering the three values
corresponding to the three variables amount, inrate and period, the computer begins to calculate the amount at the end of each year up to 'period' and produces output.*/

/*#include<stdio.h>

int main()
{
    int year, period ;
    float amount, inrate, value;

    printf("Input amount, interest rate, and period\n\n");
    scanf("%f %f %d", &amount, &inrate, &period);
    printf("\n");
    year = 1 ;
    while(year <= period)
    {
        value = amount + inrate * amount;
        printf("%2d Rs %8.2f\n",year,value);
        amount = value;
        year = year + 1;

    }
}*/

// WAP that requests two float type numbers from the user and then divides the first number by second and display that result along with the numbers.

/*#include <stdio.h>
int main()
{
    float a,b,c;
    printf(" Enter a: ",a);
    scanf("%f",&a);
    printf("Enter b: ",b);
    scanf("%f",&b);
    c = a/b;
    printf("Division of %2.2f and %2.2f number is %2.3f",a,b,c);
}*/




