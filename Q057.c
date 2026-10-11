/* Q57: Array exercise. */
#include <stdio.h>
int main(){int n,a[1000];long long s=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&a[i]);s+=a[i];}printf("%lld\n",s);return 0;}
