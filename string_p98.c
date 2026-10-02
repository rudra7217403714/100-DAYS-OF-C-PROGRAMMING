#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
   char name[100];
   int i,j;
    fgets(name,sizeof(name),stdin);
    if(name[0]!=' '&&name[0]!='\n'){
        printf("%c.",toupper(name[0]));
    }
    for(i=0;name[i]!='\0';i++){
        if(name[i]==' '&&name[i+1]!=' '&&name[i+1]!='\n'&&name[i+1]!='\0'){
           j=i+1;
           while(name[j]!=' '&&name[j]!='\n'&&name[j]!='\0')
           j++;
           if(name[j]=='\n'||name[j]=='\0'){
            printf("%s",name+i+1);
           }
           else{
            printf("%c.",toupper(name[i+1]));
        }
    }
}
    printf("\n");
    return 0;
}