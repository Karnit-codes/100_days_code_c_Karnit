/* Q37: LCM */
#include <stdio.h>
int main(){int a,b,x,y;scanf("%d%d",&a,&b);x=a;y=b;while(y){int t=x%y;x=y;y=t;}printf("%d\n",x?abs(a/x*b):0);return 0;}
