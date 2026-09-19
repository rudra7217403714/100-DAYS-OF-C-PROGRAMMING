#include<stdio.h>
#include<math.h>
int main(){
    float a,b,c,d;
    printf("Enter a,b,and c:");
    scanf("%f %f %f",&a,&b,&c);

    d=b*b-4*a*c;
    if(d>0){
        printf("Category:Real and Different\n");
        printf("Root 1=%.2f\n",(-b+sqrt(d))/(2*a));
        printf("Root 2=%.2f\n",(-b-sqrt(d))/(2*a));
    }
    else if(d==0){
        printf("Category:Real and Same\n");
        printf("Root 1=Root 2=%.2f\n",-b/(2*a));
    }
    else{
        printf("Category:Complex/Imaginary\n");
        printf("Root 1=%.2f+%.2fi\n",-b/(2*a),sqrt(-d)/(2*a));
        printf("Root 2=%.2f-%.2fi\n",-b/(2*a),sqrt(-d)/(2*a));
    }
    return 0;
}