#include<stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter the a:");
    scanf("%d",&a);
     printf("Enter the b:");
    scanf("%d",&b);
    printf("Enter the b:");
    scanf("%d",&d);
    switch(a){
        case 1:
        c=d+b;
        printf("%d addition is:\n",c);
        break;
        case 2:
        c=d-b;
        printf("%d subtraction is:\n",c);
        break;
        case 3:
        c=d*b;
        printf("%d multiplication is:\n",c);
        break;
        case 4:
        c=d/b;
        printf("%d quotient is:\n",c);
        break;
        case 5:
        c=d%b;
        printf("%d remainder is:\n",c);
        break;

        default:
        printf("%d Nothing Match",c);


    }
    return 0;
}