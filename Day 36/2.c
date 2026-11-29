// Q72: Find the sum of all
// elements in a matrix.
#include<stdio.h>
int main(){
    int a[10][10],row,col,sum=0;
    scanf("%d%d",&row,&col);

    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            scanf("%d",&a[i][j]);
            sum=sum+a[i][j];
        }
    }

    printf("%d",sum);
    return 0;
}
