// Q121: Take user's name and age
// and write them
// to info.txt using fprintf().
#include<stdio.h>
int main(){
 FILE *fp;
 char name[50];
 int age;

 fp=fopen("info.txt","w");
 scanf("%s",name);
 scanf("%d",&age);

 fprintf(fp,"%s %d",name,age);
 fclose(fp);

 printf("Data successfully saved");
 return 0;
}
