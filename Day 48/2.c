// Q96: Reverse each word in a sentence
// without changing the word order.
#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    int start=0;
    fgets(str,100,stdin);

    for(int i=0;i<=strlen(str);i++){
        if(str[i]==' ' || str[i]=='\n' || str[i]=='\0'){
            for(int j=i-1;j>=start;j--)
                printf("%c",str[j]);

            if(str[i]==' ')
                printf(" ");
            start=i+1;
        }
    }
    return 0;
}
