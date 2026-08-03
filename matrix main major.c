#include<stdio.h>
int main()
{
 int a[100][100];
 int n,i,j,s=0;
 printf("enter number:");
 scanf("%d",&n);
 for(i=0;i<n;i++){
    for(j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
 }
 for(i=0;i<n;i++){
    s+=a[i][n-i-1];
 }
 printf("%d",s);

}
