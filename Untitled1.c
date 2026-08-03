#include<stdio.h>
int main(){
    int n,s=0,i,j,a[100][100];
    printf("enter number");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&a[i][j]);

        }
    }
    for(i=0;i<n;i++){
        s+=a[i][j];
    }
printf("%d",s);

}
