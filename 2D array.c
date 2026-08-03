#include<stdio.h>
int main()
{
 int i,j,r,c,a[2][2];
 scanf("%d %d",&r,&c);
 for(i=0;i<r;i++){
    for(j=0;i<c;j++){
        scanf("%d",&a[i][j]);

    }
 }
 for(i=0;i<r;i++){
    for(j=0;i<c;j++){
        printf("%d",a[i][j]);
    }
    printf("\n");
 }
}
