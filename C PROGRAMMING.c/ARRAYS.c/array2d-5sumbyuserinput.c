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

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod2[i][j]);
        }
    }
    printf("\n==\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twod2[i][j]);
        } printf("\n");
    }
    printf("\n==\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            sumd[i][j] = twod1[i][j] + twod2[i][j];

        }
    }
    printf("\n==\n");

    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",sumd[i][j]);
        } printf("\n");
    }
    printf("\n==\n");

    int max1=twod1[0][0];
    {
        for(j=0;j<c;j++)
        if(max1<twod1[0][j]){
            max1=twod1[0][j];
        }
    }
    int max2=twod1[1][0];
    {
        for(j=0;j<c;j++)
        if(max2<twod1[1][j]){
            max2=twod1[1][j];
        }
    }
    int max3=twod2[0][0];
    {
        for(j=0;j<c;j++)
        if(max3<twod2[0][j]){
            max3=twod2[0][j];
        }
    }
    int max4=twod2[1][0];
    {
        for(j=0;j<c;j++)
        if(max4<twod2[1][j]){
            max4=twod2[1][j];
        }
    }
    int max5=sumd[0][0];
    {
        for(j=0;j<c;j++)
        if(max5<sumd[0][j]){
            max5=sumd[0][j];
        }
    }
    int max6=sumd[1][0];
    {
        for(j=0;j<c;j++)
        if(max6<sumd[1][j]){
            max6=sumd[1][j];
        }
    }
    


    printf("\n==\n");
    printf("%d\n",max1);
    printf("%d\n",max2);
    printf("%d\n",max3);
    printf("%d\n",max4);
    printf("%d\n",max5);
    printf("%d\n",max6);





    

}