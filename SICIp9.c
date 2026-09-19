#include<stdio.h>
#include<math.h>
int main(){
    float principal,rate,time;
    float si,ci,amt;
    printf("Enter Principal amount:");
    scanf("%f",&principal);

    printf("Enter rate of interest(in %%):");
    scanf("%f",&rate);

    printf("Enter time(in years):");
    scanf("%f",&time);

    si=(principal*rate*time)/100.0;
    amt=principal*pow((1+rate/100.0),time);
    ci=amt-principal;

    printf("\nsimple interest=%.2f\n",si);
    printf("compound interest=%.2f\n",ci);
return 0;
}