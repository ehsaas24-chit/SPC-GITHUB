#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main(){
    int x = -35;
    char myword[] ="welcome";
    char destinationword[strlen(myword)]; //taki exact number jitna word copy ho
    printf("Actual value is %d\n",x);
    printf("Absolute value is %d\n",abs(x));
    printf("%zu\n",strlen(myword));
    strcpy(destinationword,myword); //pehle jismein copy krna h second jisse copy krna h 
    printf("Destiantion word is %s",destinationword);
}