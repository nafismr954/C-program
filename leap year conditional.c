
#include<stdio.h>
int main()
{
    int z;
    printf("enter number=");
    scanf("%d",&z);
    (z%4==0||z%400==0||z%100!=0)?printf("z is leap year "):printf("z is not leap year");
    return 0;
}
