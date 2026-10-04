/* Q44: Series 1 + 3/4 + 5/6 + ... n terms. */
#include <stdio.h>

int main(){int n;double s=0;scanf("%d",&n);for(int i=1;i<=n;i++){if(i==1)s+=1;else s+=(double)(2*i-1)/(2*i);}printf("%.2f\n",s);return 0;}

