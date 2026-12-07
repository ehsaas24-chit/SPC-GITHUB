#include <stdio.h>
int main(){
    int array[10];
    int sum=0;
    int max=0;
    for(int i=0;i<10;i++){
        scanf("%d",&array[i]);
        if(array[i]>array[i+1]){
            max = array[i];
        }
    }
    for(int j=0;j<10;j++){
        sum = sum + array[j];

    }printf("%d",sum);
    printf("%d",max);
}