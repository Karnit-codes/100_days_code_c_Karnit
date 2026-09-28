/* Q31: Decimal to binary */
#include <stdio.h>
int main(){unsigned int n;scanf("%u",&n);if(!n){puts("0");return 0;}unsigned long long b=0,p=1;while(n){b+=(n%2)*p;p*=10;n/=2;}printf("%llu\n",b);return 0;}
