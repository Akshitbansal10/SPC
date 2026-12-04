#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int b = n;
    int rev = 0;
    int a;
    for (int i = 0; n != 0; i++)
    {
        a = n % 10;
        rev = rev * 10 + a;
        n = n / 10;
    }
    printf("%d", rev);
    if (b == rev)
    {
        printf("PALINDROME");
    }
    else
    {
        printf("NOt a palindrome");
    }
}