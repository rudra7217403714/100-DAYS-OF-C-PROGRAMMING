#include<stdio.h>
int main(){
  int a;
  printf("Enter the a:");
  scanf("%d",&a);
  if(a==5){
    printf("%d library fine:Rs 2/day\n",a);
  }else if(a>=10&&a<=20){
    printf("%d library fine:Rs 4/day\n",a);
  }else if(a>20&&a<=30){
    printf("%d library fine:Rs 6/day\n",a);
  }else if(a>30){
    printf("%d Membership Is Cancelled\n",a);
}else{
    printf("%d nothing matched",a);
}
return 0;
}