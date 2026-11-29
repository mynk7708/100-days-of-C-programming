// Q102: Find index of smallest element greater
// than or equal to x in a sorted array.
#include<stdio.h>
int main(){
    int a[100],n,x,index=-1;
    scanf("%d",&n);
    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);
    scanf("%d",&x);
    for(int i=0;i<n;i++){
        if(a[i]>=x){
            index=i;
            break;
        }
    }
    printf("%d",index);
    return 0;
}



