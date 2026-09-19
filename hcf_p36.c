#include<stdio.h>
int main(){
    int n1,n2,hcf=1;
    printf("Enter the number:");
    scanf("%d %d",&n1,&n2);
    int a=n1,b=n2;
    while(b!=0){
        int temp=b;
        b=a%b;
        a=temp;
    }
    hcf=a;
    printf("HCF of the number %d and %d is %d\n",n1,n2,hcf);
    return 0;
}