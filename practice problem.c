#include<stdio.h>
void Minimum(int a,int b);
void Maximum(int a, int b);

int main(){
printf("Enter a number:");
int a,b;
scanf("%d %d",&a,&b);
if(a<b){
    Minimum(a,b);
}
else{
    Maximum(a,b);
}
return 0;
}
void Minimum(int a,int b){

printf("Minimum=%d",a);

}
void Maximum(int a,int b){
printf("Maximum=%d",b);
}
