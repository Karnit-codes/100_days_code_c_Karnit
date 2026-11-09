/* Q108: Logic enhancer exercise. */
#include <stdio.h>
int main(){int n,a[1000];long long pre[1000],suf=1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);long long p=1;for(int i=0;i<n;i++){pre[i]=p;p*=a[i];}for(int i=n-1;i>=0;i--){pre[i]*=suf;suf*=a[i];}for(int i=0;i<n;i++)printf("%lld ",pre[i]);return 0;}
