#include <stdio.h>
int changevalue(int x){
x=121;
}
int main(){
int x=35;
printf("%d",x);
changevalue(x); // ho kyu ni rhi kyuki woh locally toh ho rhi h globally nhi ho rhi wooh return ni kr paa rhi
}