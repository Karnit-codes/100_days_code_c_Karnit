/* Q101: Logic enhancer exercise. */
#include <stdio.h>
int main(){int n,a[1000],x,first=-1,last=-1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);for(int i=0;i<n;i++)if(a[i]==x){if(first<0)first=i;last=i;}printf("%d,%d\n",first,last);return 0;}
