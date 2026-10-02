/* Q39: Product of odd digits */
#include <stdio.h>
int main(){long long n;int p=1;scanf("%lld",&n);if(n<0)n=-n;while(n){int d=n%10;if(d%2)p*=d;n/=10;}printf("%d\n",p);return 0;}
