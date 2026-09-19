#include<stdio.h>
int main(){
    int n;
    float sum=0.0,num=2.0,den=3.0;
    printf("Enter the number:");
    scanf("%d",&n);
    for(int i=2;i<=n;i++){
        num=num+2.0;
        den=den+4.0;
        sum=sum+(num/den);
    }
    printf("Sum=%.2f\n",sum);
    return 0;
}
