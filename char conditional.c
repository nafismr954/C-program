#include<stdio.h>
int main()
{
    char ch;
    printf("enter char=");
    scanf("%c",&ch);
    (ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')?printf("ch in alphabet"):printf("ch is not an alphabet");
}
