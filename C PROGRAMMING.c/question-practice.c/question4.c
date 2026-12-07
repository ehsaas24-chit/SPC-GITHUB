#include <stdio.h>
int main(){
int i,j;
for(i=1;i<=5;i++){
    for(j=1;j<=i;j++) // whn i is 2 j has to run 2 times
    printf("%d",i);
    printf("\n");
}
}