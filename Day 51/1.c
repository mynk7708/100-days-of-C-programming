// Q101: Find first and last occurrence of target
// in a sorted array. Print -1 -1 if absent.
#include<stdio.h>
int main(){
    int a[100],n,target,first=-1,last=-1;
    scanf("%d",&n);

    for(int i=0;i<n;i++)
        scanf("%d",&a[i]);

    scanf("%d",&target);

    for(int i=0;i<n;i++){
        if(a[i]==target){
            if(first==-1)
                first=i;
            last=i;
        }
    }

    printf("%d %d",first,last);
    return 0;
}
