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
    for(i=1;name[i]!='\0';i++){
        if(name[i-1]==' '&&name[i]!=' '){
            printf("%c.",toupper(name[i]));
        }
    }

    printf("\n");
    return 0;
}
