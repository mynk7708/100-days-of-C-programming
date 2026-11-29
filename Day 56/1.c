// Q105: Find the majority 
//element which occurs more
// than n/2 times. Print -1 if 
//it does not exist.
#include<stdio.h>
int main(){
 int a[100],n,count;
 scanf("%d",&n);
 for(int i=0;i<n;i++)
  scanf("%d",&a[i]);

 for(int i=0;i<n;i++){
  count=0;
  for(int j=0;j<n;j++){
   if(a[i]==a[j])
    count++;
  }
  if(count>n/2){
   printf("%d",a[i]);
   return 0;
  }
 }
 printf("-1");
 return 0;
}
