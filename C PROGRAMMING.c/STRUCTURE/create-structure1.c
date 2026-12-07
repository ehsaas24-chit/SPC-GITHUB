#include <stdio.h>
#include <string.h>
struct studentInfo{
    char name[50];
    int rollNo;
    float marks;
};
int main(){
    

    struct studentInfo s1;
    
   
   scanf("%d",&s1.rollNo);
   scanf("%f",&s1.marks);
   scanf("%s",&s1.name);
    

   
    printf("%s",s1.name);
    printf("%d\n",s1.rollNo);
    printf("%f\n",s1.marks);
   

}