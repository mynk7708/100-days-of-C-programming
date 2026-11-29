// Q103: Find the leftmost pivot index where
// left sum is equal to right sum.
#include<stdio.h>
int main(){
    int a[100],n,total=0,left=0,index=-1;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        total=total+a[i];
    }
    for(int i=0;i<n;i++){
        total=total-a[i];

        if(left==total){
            index=i;
            break;
        }
        left=left+a[i];
    }
    printf("%d",index);
    return 0;
}
