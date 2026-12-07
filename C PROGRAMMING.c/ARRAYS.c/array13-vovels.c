#include <stdio.h>
int main(){
    int n,count=0;
    scanf("%d",&n);
    char myarray[n];
    
    printf("\n============\n");
    for(int i=0;i<n;i++){
        scanf(" %c",&myarray[i]);
        
    }
    for(int i=0;i<n;i++){
        printf("%c",myarray[i]);
    }
    printf("\n============\n");

    for(int i=0;i<n;i++){
        if(myarray[i]== 'a' || myarray[i]== 'e' || myarray[i]== 'i' || myarray[i]== 'o' || myarray[i]== 'u'){
            count++;
        }

    }

    printf("\n============\n");
    printf("%d",count);
}