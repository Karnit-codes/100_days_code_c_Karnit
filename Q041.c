/* Q41: Swap first and last digit */
#include <stdio.h>
int main(){long long n;scanf("%lld",&n);if(n<10){printf("%lld\n",n);return 0;}long long p=1,t=n;while(t>=10){p*=10;t/=10;}int first=n/p,last=n%10;long long mid=(n%p)/10;printf("%lld\n",(long long)last*p+mid*10+first);return 0;}
