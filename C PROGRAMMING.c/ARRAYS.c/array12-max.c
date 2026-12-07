#include <stdio.h>
int main(){
    int i,n;
    scanf("%d",&n);
    char myarray[n];
    printf("\n============\n");
    for(i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
        
    }
    char max=myarray[0];
   
    printf("\n============\n");
    

    for(i=0;i<n;i++){
        printf("%c",myarray[i]);
    }
    printf("\n============\n");

    for(i=0;i<n;i++){
         if(myarray[i]>myarray[i+1]){
            max=myarray[i];
        }
    }
    
        printf("%c",max);
    
    

}