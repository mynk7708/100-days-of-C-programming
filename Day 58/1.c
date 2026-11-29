// Q106: Find the next greater element for every element
// using brute force and print -1 if it does not exist.
#include<stdio.h>
int main(){
 int a[100],n,next;
 scanf("%d",&n);
 for(int i=0;i<n;i++)
  scanf("%d",&a[i]);

 for(int i=0;i<n;i++){
  next=-1;
  for(int j=i+1;j<n;j++){
   if(a[j]>a[i]){
    next=a[j];
    break;
   }
  }
  if(i==n-1)
   printf("%d",next);
  else
   printf("%d, ",next);
 }
 return 0;
}
