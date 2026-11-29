// Q120: Take a string as input
// and change it to sentence case.
#include<stdio.h>
int main(){
 char str[100];
 fgets(str,100,stdin);

 if(str[0]>='a' && str[0]<='z')
  str[0]=str[0]-32;

 for(int i=1;str[i]!='\0';i++){
  if(str[i]>='A' && str[i]<='Z')
   str[i]=str[i]+32;
 }

 printf("%s",str);
 return 0;
}
