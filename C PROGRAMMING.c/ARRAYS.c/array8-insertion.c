#include <stdio.h>
int main(){
    int myarray[100],n,i,newElement,Position,j;
    scanf("%d",&n);
    printf("\n============\n");
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("\n============\n");
    scanf("%d %d",&newElement,&Position);
    printf("\n============\n");
    for(j=n;j>Position;j--){
     myarray[j]=myarray[j-1];
    }printf("\n============\n");
    myarray[Position]=newElement;
    
    for(i=0;i<=n;i++){
        printf("%d",myarray[i]);
    }
    

}