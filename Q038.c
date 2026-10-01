/* Q38: Sum of digits */
#include <stdio.h>
int main(){long long n;int s=0;scanf("%lld",&n);if(n<0)n=-n;while(n){s+=n%10;n/=10;}printf("%d\n",s);return 0;}
