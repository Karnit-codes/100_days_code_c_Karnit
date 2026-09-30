/* Q36: HCF/GCD */
#include <stdio.h>
int main(){int a,b;scanf("%d%d",&a,&b);while(b){int t=a%b;a=b;b=t;}if(a<0)a=-a;printf("%d\n",a);return 0;}
