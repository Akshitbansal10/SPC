#include <stdio.h>
int main(){
    char ch;
    scanf("%c",&ch);
    printf("%c\n",ch);
    char s[100];
    scanf(" %[^\n]", &s);
    printf("%s",s);

    
    return 0;
}