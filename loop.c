#include<stdio.h>
int w=8;
int fun(int x,int y){
int z;
for(z=0;z<y;z++)
    x*=y;
w+=y;
return x;
}
int main(){
int a=4,b=3,c;
c=fun(a,b);
w++;
printf("%d\n",c);
printf("%d",fun(w,b-1));
}
