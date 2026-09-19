#include<stdio.h>
int main(){
    int n;
    double sum=1.0,num,den;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=2;i<=n;i++){
        num=2*i-1;
        den=2*i;
        sum=sum+(num/den);
    }
    printf("Sum=%.4f\n",sum);
    return 0;
}
