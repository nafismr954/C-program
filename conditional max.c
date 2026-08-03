#include<stdio.h>
#include<string.h>
int main()
{
int i,l;
char s1[100],s2[100];
scanf("%s %s",s1,s2);
l=strlen(s2);
for(i=0;i<=l;i++)
    s1[i]=s2[i];
printf("%s %s",s1,s2);
}
