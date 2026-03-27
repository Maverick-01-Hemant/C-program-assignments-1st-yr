/*#include<stdio.h>
int main()
{
    int i,age;
    for(i=0;i<10;i++){
        printf("%d\nEnter your age\n",i);
        scanf("%d",&age);

        if (age>10)
        {
            continue;

        }
        printf("We have not come across any continue statements");
        printf("We have not come across any continue statements");
        printf("We have not come across any continue statements");
        printf("We have not come across any continue statements");
        printf("Harryis a good boy");
    }

    return 0;
} */
#include<stdio.h>

int main()
{
    int i,age;
    for (i=0;i<10;i++){
        printf("%d\nEnter your age",i);
        scanf("%d",&age);
        if(age>10)
        {
            break;
        }
    }
    return 0;
}
