#include <stdio.h>
int main(){
    int age ;
    char citizenship ;
    scanf("%d %c",&age,&citizenship);
    if(age >=18){
        if(citizenship == 'Y'|| citizenship == 'y'){
            printf("Eligible to vote");
        
        }else{
            printf("Not Citizen to vote");
        }
    }else{
        printf("Not Eligiable to vote");
    }
}