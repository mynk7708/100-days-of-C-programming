// Q76: Check if a matrix
// is symmetric.
#include<stdio.h>
int main(){
    int a[10][10],n,check=1;
    scanf("%d",&n);

    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            scanf("%d",&a[i][j]);

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(a[i][j]!=a[j][i])
                check=0;
        }
    }

    if(check==1)
        printf("Symmetric");
    else
        printf("Not Symmetric");
    return 0;
}
