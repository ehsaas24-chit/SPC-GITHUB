#include <stdio.h>
int changevalue(int x){
x=121;
}
int main(){
int x=35;
printf("%d\n",x);
changevalue(x);
printf("%d\n",x); //35 and 35
// values ko change krna h toh uske address pe jake he change kr skte ho
// bina return likhe then its called pass by
}