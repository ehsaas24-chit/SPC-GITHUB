#include <stdio.h>
int main(){
    int oned[5]={12,13,14,15,16};
    int twod[2][3]={{11,12,13}, ///row 0
                    {22,23,24}};  ////row 1 
                    // 11,22 col 0
                    // 12,23 col 1
                    // 13,24 col 3
                    printf("%d",twod[1][2]);
                    

}