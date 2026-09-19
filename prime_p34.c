#include<stdio.h>
int main(){
    int a;
    printf("Enter the value:");
    scanf("%d",&a);
    if(a%2==0){
        printf("%d This is a prime number\n",a);
    }else{
        printf("%d This is not a prime number\n",a);
    }
    return 0;
}