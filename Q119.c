/* Q119: Logic enhancer exercise. */
#include <stdio.h>
int main(){int n,a[10000];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++)for(int j=0;j<i;j++)if(a[i]==a[j]){printf("%d\n",a[i]);return 0;}puts("-1");return 0;}
