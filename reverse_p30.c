#include<stdio.h>
int main(){
    int a=0,n,s;
    printf("Enter the n:");
    scanf("%d",&n);
   while(n!=0){
    s=n%10;
    a=a*10+s;
    n/=10;
   }
   printf("Reversed number is:%d\n",a);
   return 0;
}