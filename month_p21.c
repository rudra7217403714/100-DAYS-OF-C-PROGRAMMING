#include<stdio.h>
int main(){
    int a;
    printf("Enter the a:");
    scanf("%d",&a);
    switch(a){
        case 1:
          printf("January\n");
          printf("Days are 31\n");
          break;
        case 2:
           printf("Feburary\n");
           printf("Days are 30\n");
           break;
        case 3:
           printf("March\n");
           printf("Days are 31\n");
           break;
        case 4:
           printf("April\n");
           printf("Days are 30\n");
           break;
        case 5:
           printf("May\n");
           printf("Days are 31\n");
           break;
        case 6:
           printf("June\n");
           printf("Days are 30\n");
           break;
        case 7:
           printf("July\n");
           printf("Days are 31\n");
           break;
        case 8:
          printf("August\n");
          printf("Days are 31\n");
          break;
        case 9:
           printf("September\n");
           printf("Days are 30\n");
           break;
        case 10:
           printf("October\n");
           printf("Days are 31\n");
           break;
        case 11:
           printf("November\n");
           printf("Days are 30\n");
           break;
        case 12:
           printf("December\n");
           printf("Days are 31\n");
           break;
        default:
            printf("Nothing Matched");
    }
    return 0;
}