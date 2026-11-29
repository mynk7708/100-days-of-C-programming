// Q86: Check if a string
// is a palindrome.
#include<stdio.h>
int main(){
    char str[100];
    int len=0,check=1;
    fgets(str,100,stdin);

    while(str[len]!='\0' && str[len]!='\n')
        len++;

    for(int i=0;i<len/2;i++){
        if(str[i]!=str[len-i-1]){
            check=0;
            break;
        }
    }

    if(check==1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}
