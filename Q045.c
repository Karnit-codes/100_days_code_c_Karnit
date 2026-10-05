/* Q45: Series 2/3 + 4/7 + 6/11 + ... n terms. */
#include <stdio.h>

int main(){int n;double s=0;scanf("%d",&n);for(int i=1;i<=n;i++)s+=(double)(2*i)/(4*i-1);printf("%.2f\n",s);return 0;}

