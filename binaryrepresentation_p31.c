#include<stdio.h>
int main(){
    int n,b=0,p=1,r;
    printf("Enter the number:");
    scanf("%d",&n);
    if(n==0){
        printf("Binary representation:0\n");
        return 0;
    }
    int temp=n;
    while(temp>0){
        r=temp%2;
        b=b+r*p;
        p=p*10;
        temp=temp/2;
    }
    printf("Binary Representation is %d\n",b);
    return 0;
}