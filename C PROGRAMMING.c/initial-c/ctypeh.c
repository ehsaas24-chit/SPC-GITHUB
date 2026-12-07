#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
int main(){
    int x = -35;
    char myword[] ="welcome home";
    char destinationword[strlen(myword)]; //taki exact number jitna word copy ho
    int b =6;
    float c =8.1;
    float a =4.3;
    printf("Actual value is %d\n",x);
    printf("Absolute value is %d\n",abs(x));
    printf("%lu\n",strlen(myword));
    strcpy(destinationword,myword); //pehle jismein copy krna h second jisse copy krna h 
    printf("Destiantion word is %s",destinationword);
    (strcmp(destinationword,myword)==0)?printf("Equal\n"):printf("Not equal\n");
    // printf floor,ceil
    (isalpha('A'))?printf("Alphabet\n"):printf("Not an alphabet\n");
    (isalpha('4'))?printf("Alphabet\n"):printf("Not an alphabet\n
        ");
}