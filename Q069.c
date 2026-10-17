/* Q69: Array exercise. */
#include <stdio.h>
int main(){int n,a[1000];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);int largest=-2147483648,second=-2147483648;for(int i=0;i<n;i++){if(a[i]>largest){second=largest;largest=a[i];}else if(a[i]>second&&a[i]!=largest)second=a[i];}if(second==-2147483648)puts("No second largest");else printf("%d\n",second);return 0;}
