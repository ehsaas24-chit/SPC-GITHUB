#include <stdio.h>
int main(){
    int myarray[100];
    int i,n,sum=0,max=0;
    scanf("%d\n",&n);
    for(i=0;i<n;i++){
        scanf("%d\n",&myarray[i]);
        
    }
    for(i=0;i<n;i++){
        printf("%d",myarray[i]);
        sum= sum+myarray[i];
        if(max<myarray[i]){
            max=myarray[i];
        }
    }
    printf("%d\n",sum);
    printf("%d\n",max);
}