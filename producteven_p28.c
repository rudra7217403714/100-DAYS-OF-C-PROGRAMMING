#include<stdio.h>
int main(){
int n,product=1,i;
printf("Enter the n:");
scanf("%d",&n);
for(i=2;i<=n;i=i+2){
    product=product*i;
}       
printf("Product=%d\n",product);
return 0;
}
