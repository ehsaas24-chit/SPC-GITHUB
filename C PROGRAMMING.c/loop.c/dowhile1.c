#include <stdio.h>
int main(){
    int i=1; //ifcondition is wrong then also run one time
    do{
     printf("%d",i);
     i++;
    }while(i<=10);
}