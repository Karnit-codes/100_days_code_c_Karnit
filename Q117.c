/* Q117: Logic enhancer exercise. */
#include <stdio.h>
int main(){int m,n,a[1000],b[1000],i=0,j=0;scanf("%d",&m);for(int k=0;k<m;k++)scanf("%d",&a[k]);scanf("%d",&n);for(int k=0;k<n;k++)scanf("%d",&b[k]);while(i<m&&j<n)printf("%d ",a[i]<=b[j]?a[i++]:b[j++]);while(i<m)printf("%d ",a[i++]);while(j<n)printf("%d ",b[j++]);return 0;}
