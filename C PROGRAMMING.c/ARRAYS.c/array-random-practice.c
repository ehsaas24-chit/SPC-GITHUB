#include <stdio.h>
int main(){
    int x[100],n,temp;
    scanf("%d\n",&n);
    for(int i=0;i<n;i++){
        scanf("%d\n",&x[i]);
    }
    temp=x[0];
    for(int i=0;i<n;i++){
        x[i]=x[i+1];
    }
    x[n-1]=x[0];

    for(int i=0;i<n;i++){
        printf("%d\n",x[i]);
    }
    
}