#include<stdio.h>
#include<math.h>
int main(){
    int n,first,last,middle,multiplier=1,result;
    printf("Enter the number:");
    scanf("%d",&n);
    last=n%10;
    int temp=n;
    while(temp>=10){
        temp/=10;
        multiplier*=10;
    }
    first=temp;
    middle=n%multiplier;
    middle=middle/10;
result=(last*multiplier)+(middle*10)+first;
printf("Swapped number:%d\n",result);
return 0;
}