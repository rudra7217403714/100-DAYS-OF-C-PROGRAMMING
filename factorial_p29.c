#include<stdio.h>
int main(){
    int a=1,i,n;
    printf("Enter the n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
     a=a*i;
    }
    printf("Factorial of the number is %d\n",a);
return 0;
}