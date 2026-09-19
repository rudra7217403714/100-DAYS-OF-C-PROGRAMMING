#include<stdio.h>
int main(){
    int a;
    printf("Enter the percentage:");
    scanf("%d",&a);
    if(a>=90&&a<=100){
        printf("%d Grade A\n",a);
    }else if(a>=80&&a<=89){
        printf("%d Grade B\n",a);
    }else if(a>=70&&a<=79){
        printf("%d Grade C\n",a);
    }else if(a>=60&&a<=69){
        printf("%d Grade D\n",a);
    }else{
        printf("%d Grade F\n",a);
    }
    return 0;
}