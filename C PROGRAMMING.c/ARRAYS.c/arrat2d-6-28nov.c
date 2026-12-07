#include <stdio.h>
int main(){
    int twod1[10][10],twod2[10][10],sumd[10][10],r,c,i,j;
    scanf("%d %d",&r,&c);
    printf("\n==\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod1[i][j]);
        }
    }
    printf("\n==\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twod1[i][j]);
        } printf("\n");
    }
    printf("\n==\n");
}