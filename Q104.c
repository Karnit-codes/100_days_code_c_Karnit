/* Q104: Logic enhancer exercise. */
#include <stdio.h>
int main(){long long n;scanf("%lld",&n);long long total=n*(n+1)/2;for(long long x=1;x<=n;x++)if(x*x==total){printf("%lld\n",x);return 0;}puts("-1");return 0;}
