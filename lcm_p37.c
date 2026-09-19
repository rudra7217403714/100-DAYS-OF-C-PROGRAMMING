#include<stdio.h>
int main(){
    int n1,n2,lcm;
    printf("Enter the first number:");
    scanf("%d",&n1);
    printf("Enter the first number:");
    scanf("%d",&n2);
    if(n1>n2){
      lcm=n1;  
    }else{
        lcm=n2;
    }
    while(lcm%n1!=0||lcm%n2!=0){
        lcm++;
    }
    printf("LCM=%d\n",lcm);
    return 0;
}