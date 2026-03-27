// WAP to check wheather a number is a perfect number.

/*#include<stdio.h>
int main()
{
    int num,i,sum;
    printf("Enter a number: ");
    scanf("%d",&num);

    for(i=1;i<=num/2;i++){
        if (num%i==0){
            sum +=i;
        }
    }
    if(sum==num && num !=0)
        printf("Perfect Number!");
    else
        printf("Not Perfect Number! ");
    return 0;
}*/

//WAP to print all perfect number between 1 to N.

/*#include<stdio.h>
int main()
{
    int N,i,j,sum;
    printf("Enter N: ");
    scanf("%d",&N);
    printf("Perfect numbers between 1 and %d are:\n", N);

    for(i=1;i<=N;i++){
        sum =0;
        }
        for(j=1;j<i;j++){
            if(i%j==0){
            sum +=j;
        }
    }
    if (sum == i&& i!=0){
        printf("%d",i);
    }

return 0;
}*/

/*#include <stdio.h>

int main() {
    int N, i, j, sum;
    printf("Enter N: ");
    scanf("%d", &N);

    printf("Perfect numbers between 1 and %d are:\n", N);

    for(i = 1; i <= N; i++) {
        sum = 0;  // reset sum for each i
        for(j = 1; j < i; j++) {  // check divisors less than i
            if(i % j == 0) {
                sum += j;
            }
        }
        if(sum == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}*/

//WAP to print number which are perfect cubes between 1 to N.

/*#include<stdio.h>
int main()
{
    int N,i;
    printf("Enter the value of N: ");
    scanf("%d",&N);
    printf("Perfect cube number 1 and %d are : \n",N);
    for (i=1;i<=N;i++){
        printf("%d\n",i*i*i);

    }
    return 0;
}*/



