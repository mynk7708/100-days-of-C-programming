// Q75: Add two matrices.
#include<stdio.h>
int main(){
    int a[10][10],b[10][10],row,col;
    scanf("%d%d",&row,&col);

    for(int i=0;i<row;i++)
        for(int j=0;j<col;j++)
            scanf("%d",&a[i][j]);

    for(int i=0;i<row;i++)
        for(int j=0;j<col;j++)
            scanf("%d",&b[i][j]);

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++)
            printf("%d ",a[i][j]+b[i][j]);
        printf("\n");
    }
    return 0;
}
