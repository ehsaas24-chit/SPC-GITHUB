#include <stdio.h> //primitive and non primitive
#include <string.h>
#include <ctype.h> // for check
int main(){
    int a = 10;
    // data type 
    //primitive and non primitive may be not in syll
    //processor derective define include
    //standerd c libries down|
    //string.h 
    char abc = 'A';   //single character
    printf("%c",abc);
    char def[] = "welcome"; //double couts with array concept 
    printf("%s",def); //%s for word 
    int d = a;
    printf("%d",d);
    char book[10];
    strcpy(book,def);
    printf("%s",book);
    int x = strlen(book);
    printf("%d",x);
    if (strcmp(book,def)==0){
        printf("Both are equal");
    }else{
        printf("Not equal");
    }
    if(isdigit(d)){
        printf("its an digit");
    }else{
        printf("its not digit"); //apha for alphabet //isupper small a A //islower //two upper//twolower

    }
}