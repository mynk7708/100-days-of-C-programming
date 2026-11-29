// Q98: Print initials of a name with
// the surname displayed in full.
#include<stdio.h>
#include<string.h>
int main(){
    char name[100];
    int last=0;
    fgets(name,100,stdin);

    for(int i=0;name[i]!='\0';i++){
        if(name[i]==' ')
            last=i+1;
    }

    printf("%c. ",name[0]);

    for(int i=1;i<last;i++){
        if(name[i-1]==' ' && i!=last)
            printf("%c. ",name[i]);
    }

    for(int i=last;name[i]!='\0' && name[i]!='\n';i++)
        printf("%c",name[i]);

    return 0;
}
