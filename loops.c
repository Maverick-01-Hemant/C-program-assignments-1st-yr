// Do wile loops

/*#include <stdio.h>

int main()
{int num, index=0;
    printf("Enter a number:- ");
    scanf("%d",&num);

    do{
        printf("%d\n", index +1);
        index = index +1;
    }while(index<num);


    return 0;
} */

//------------------------------------------------------------------

// while loops

/*#include <stdio.h>

int main()
{
    int i=0;
    while (i<54){

        printf("%d\n",i);
        i = i + 1;
    }

    return 0;

}
*/

//----------------------------------------------------------------

// For loops

#include <stdio.h>

/*int main()
{
    int i,j;
    for(i=0 ,j=0;i<5;i++)
        {
        printf("%d %d\n",i,j);
    }
    return 0;
}*/

#include <stdio.h>
int main()
{
    int i,j;
    for(i = 0, j = 0;i<5,j<5;i++,j++)
        {
        printf("%d %d\n",i,j);

    }
    return 0;
}
