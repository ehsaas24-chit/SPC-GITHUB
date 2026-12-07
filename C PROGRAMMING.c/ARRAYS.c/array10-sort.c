#include <stdio.h>
int main(){
    int x[]={31,3,5,67,28,7};
    int lenght = sizeof(x)/sizeof(x[0]);
    int temp,i,j;

    printf("\n==============\n");
    for(i=0;i<lenght;i++){
        printf("%d ",x[i]);
    }

    printf("\n==============\n");
    for(i=0;i<lenght;i++){
        for(j=0;j<lenght;j++){
            if(x[i]>x[j]){
                temp=x[i];
                x[i]=x[j];
                x[j]=temp;
            }

        }
    }
    printf("\n==============\n");
    for(i=0;i<lenght;i++){
        printf("%d ",x[i]);
    }



}