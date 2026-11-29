// Q97: Print the
// initials of a name.
#include<stdio.h>
int main(){
    char name[100];
    fgets(name,100,stdin);

    printf("%c",name[0]);


    return 0;
}
