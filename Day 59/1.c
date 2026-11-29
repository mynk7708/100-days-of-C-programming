// Q107: Find the previous greater element for every element
// using brute force and print -1 if it does not exist.
#include<stdio.h>
int main(){
 int a[100],n,previous;
 scanf("%d",&n);
 for(int i=0;i<n;i++)
  scanf("%d",&a[i]);

 for(int i=0;i<n;i++){
  previous=-1;
  for(int j=i-1;j>=0;j--){
   if(a[j]>a[i]){
    previous=a[j];
    break;
   }
  }
  if(i==n-1)
   printf("%d",previous);
  else
   printf("%d, ",previous);
 }
 return 0;
}
