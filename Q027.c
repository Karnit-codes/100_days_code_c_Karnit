/* Q27: Sum first n odd numbers */
#include <stdio.h>
int main(){int n,s=0;scanf("%d",&n);for(int i=1,c=0;c<n;i+=2,c++)s+=i;printf("%d\n",s);return 0;}
