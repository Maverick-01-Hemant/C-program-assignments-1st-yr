#include <stdio.h>
/* Calculate the area or rectange */
int main()
{
    int a, b, area;

    printf("Enter the length and breadth: ");
    scanf("%d %d", &a, &b);

    area = a * b;

    printf("area = %d\n", area);

    return 0;
}
