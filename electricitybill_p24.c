#include<stdio.h>
int main(){
  int a;
  printf("Enter the a:");
  scanf("%d",&a);
  if(a==100){
    printf("%d Electricity bill:Rs 5/unit\n",a);
  }else if(a>100&&a<=200){
    printf("%d Electricity bill:Rs 7/unit\n",a);
  }else if(a>200&&a<=300){
    printf("%d Electricity bill:Rs 10/unit\n",a);
  }else if(a>300){
    printf("%d Electricity bill:Rs 12/unit\n",a);
}else{
    printf("%d nothing matched",a);
}
return 0;
}