/* Q70: Array exercise. */
#include <stdio.h>
int main(){int n,a[1000],k;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);if(n)k=((k%n)+n)%n;for(int i=n-k;i<n;i++)printf("%d ",a[i]);for(int i=0;i<n-k;i++)printf("%d ",a[i]);return 0;}
