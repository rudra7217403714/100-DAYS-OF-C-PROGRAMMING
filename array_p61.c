#include<stdio.h>
int main(){
    int numbers[]={10,20,30,40,50,60};
    int target=60,size=6,foundindex=-1;
    for(int i=0;i<size;i++){
        if(numbers[i]==target){
            foundindex=i;
            break;
        }
    }
if(foundindex!=-1){
    printf("The Number Is At Index:%d\n",foundindex);

}else{
    printf("The Number Is Not Found:%d\n",foundindex);
}
return 0;
}