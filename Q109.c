/* Q109: Logic enhancer exercise. */
#include <stdio.h>
int main(){int n,k,a[1000];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);if(k<=0||k>n){puts("Invalid");return 0;}long long s=0;for(int i=0;i<k;i++)s+=a[i];long long best=s;for(int i=k;i<n;i++){s+=a[i]-a[i-k];if(s>best)best=s;}printf("%lld\n",best);return 0;}
