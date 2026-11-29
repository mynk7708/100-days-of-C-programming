// Q108: Print an array where each element is the product
// of all other elements except the element at that position.
#include<stdio.h>
int main(){
 int a[100],n,product;
 scanf("%d",&n);
 for(int i=0;i<n;i++)
  scanf("%d",&a[i]);

 for(int i=0;i<n;i++){
  product=1;
  for(int j=0;j<n;j++){
   if(i!=j)
    product=product*a[j];
  }
  printf("%d ",product);
 }
 return 0;
}
