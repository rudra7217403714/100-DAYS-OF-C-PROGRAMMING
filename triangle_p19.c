#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter the value of a");
    scanf("%d",&a);
    
    printf("Enter the value of b");
    scanf("%d",&b);
    
    printf("Enter the value of c");
    scanf("%d",&c);

    if(a==b&&a==c){
        printf("%d,a equilateral triangle\n");

    }else if(a==b&&a!=c){
        printf("%d,a isosceles triangle\n");
    }else if(a!=b&&a!=c){
        printf("%d,a scalene triangle\n");
    }else{
        printf("%d,no triangle found\n");
    }
    return 0;
}