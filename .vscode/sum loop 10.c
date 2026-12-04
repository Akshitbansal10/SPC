#include <stdio.h>
int main()
{
    int first[10];
    int sum = 0;

    for (int i=0;i<10;i++)
    {
        printf("Enter  %d value:", i + 1);
        scanf("%d", &first[i]);
        sum = sum + first[i];
    }
    printf("the summation of 10 numbers is:- %d\n", sum);
    return 0;
}