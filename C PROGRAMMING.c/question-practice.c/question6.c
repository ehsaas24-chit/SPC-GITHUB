#include <stdio.h>
int main(){
int i,j,k;
for(i=1;i<=5;i++){
    for(j=1;j<=5-i;j++){ 
    printf(" ");   // first try by taking -
    
    }
    for(k=1;k<=i;k++){
        printf("* ");
    }
    printf("\n");
}
}