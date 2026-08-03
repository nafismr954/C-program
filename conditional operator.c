#include<stdio.h>
int main()
{
    int a,b,c;
    printf("enter number=");
    scanf("%d %d",&a,&b);
    c=a>b?a:b;
    printf("c=%d\n",c);
}
