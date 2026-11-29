// Q104: Find the pivot integer x 
//such that sum from 1 to x
// is equal to the sum from x to n.
#include<stdio.h>
int main(){
 int n,left,right;
 scanf("%d",&n);
 for(int x=1;x<=n;x++){
  left=0;
  right=0;
  for(int i=1;i<=x;i++)
   left=left+i;
  for(int i=x;i<=n;i++)
   right=right+i;
  if(left==right){
   printf("%d",x);
   return 0;
  }
 }
 printf("-1");
 return 0;
}
