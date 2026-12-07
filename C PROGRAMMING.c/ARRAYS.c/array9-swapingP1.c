#include <stdio.h>
int main(){
    int x[]={31,3,5,67,28,7};
    int lenght = sizeof(x)/sizeof(x[0]);
    int temp,i;
    printf("\n==============\n");
    for(i=0;i<lenght;i++){
        printf("%d ",x[i]);
    }
    printf("\n==============\n");
    for(i=0;i<lenght;i++){
        if(x[i]>x[i+1]){
        temp = x[i];
        x[i]=x[i+1];
        x[i+1]=temp;
        }
    }
    printf("\n==============\n");
    for(i=0;i<lenght;i++){
        printf("%d ",x[i]);
    }
} ///also x[i]<x[i+1] try
