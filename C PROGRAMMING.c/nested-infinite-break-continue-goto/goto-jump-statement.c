#include <stdio.h>
int main(){
    label:
    printf("Hello World\n");
    goto end;
    printf("hello World\n");
    goto label;
    end:
    printf("We are at end");
}