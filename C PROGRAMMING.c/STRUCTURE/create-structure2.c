#include <stdio.h>
#include <string.h>
struct studentInfo{
    char name[50];
    int rollNo;
    float marks;
};
int main(){
    int n,i;
    scanf("%d",&n);

    struct studentInfo s1[n];
    for(i=0;i<n;i++){
   
   scanf("%d",&s1[i].rollNo);
   scanf("%f",&s1[i].marks);
   scanf("%s",&s1[i].name);
    }

   for(i=0;i<n;i++){
    printf("%s",s1[i].name);
    printf("%d\n",s1[i].rollNo);
    printf("%f\n",s1[i].marks);
   }

}