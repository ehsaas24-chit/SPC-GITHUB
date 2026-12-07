#include <stdio.h>
int main(){
    int myarray[100],n,i;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    int min=myarray[0];
    for(i=0;i<n;i++){
        printf("%d",myarray[i]);
    
        if(min>myarray[i]){
            min=myarray[i];
        }
        
    }printf("%d",min);
}