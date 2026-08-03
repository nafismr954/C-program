#include <stdio.h>
int main()
{
 int a[100],even[100],odd[100];
 int n,i,ecount=0,ocount=0;
 printf("element number:");
 scanf("%d",&n);
 for(i=0;i<n;i++){
    scanf("%d",&a[i]);
 }
 for(i=0;i<n;i++){
    if(a[i]%2==0){
        even[ecount]=a[i];
        ecount++;
    }
    else{
        odd[ocount]=a[i];
        ocount++;
    }
 }
 printf("even elements");
 for(i=0;i<ecount;i++){
    printf("%d ",even[i]);
 }
 printf("\n odd element:");
 for(i=0;i<ocount;i++){
    printf("%d ",odd[i]);
 }
 return 0;
}
