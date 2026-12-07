#include <stdio.h>
int main(){
    int a,b,c,d,e,f,g,h,i,j;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    e = a*1000 + b*100 + c*10 +d ;
    printf("%d\n",e);
    f = e%10;
    g = (e/10)%10;
    h = (e/100)%10;
    i = e/1000;
    j = (f*1000) + (g*100) + (h*10) + i;
    printf("%d\n",j);
}