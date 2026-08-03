#include <stdio.h>
int main()
{
int a[100],n,i,search,found=0;
printf("enter number");
scanf("%d",&n);
for(i=0;i<n;i++){
scanf("%d",&a[i]);
}
printf("enter the element of search");
scanf("%d",&search);
for(i=0;i<n;i++){
    if(a[i]==search){
        found=1;
        printf("%d",i+1);
        break;
    }

}
if (found==0)
    printf("element number not found");

}
