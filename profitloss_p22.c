#include<stdio.h>
int main(){
    float cp,sp,amt,percentage;
    printf("Enter Cost Price:");
    scanf("%f",&cp);
    printf("Enter Selling Price:");
    scanf("%f",&sp);
    if(sp>cp){
        amt=sp-cp;
        percentage=(amt/cp)*100;
        printf("Profit=%.2f\n",amt);
        printf("Profit Percentage=%.2f%%\n",percentage);
    }else if(cp>sp){
        amt=cp-sp;
        percentage=(amt/cp)*100;
        printf("Loss=%.2f\n",amt);
        printf("Loss Percentage=%.2f%%\n",percentage);
    }else{
        printf("No Profit And Loss\n");
    }
    return 0;
}