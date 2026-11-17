/* Q116: Logic enhancer exercise. */
#include <stdio.h>
int main(){int n,a[1000],t;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&t);for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(a[i]+a[j]==t){printf("%d %d\n",i,j);return 0;}puts("-1 -1");return 0;}
