/* Q61: Array exercise. */
#include <stdio.h>
int main(){int n,a[1000],x,idx=-1;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&x);for(int i=0;i<n;i++)if(a[i]==x){idx=i;break;}if(idx>=0)printf("Found at index %d\n",idx);else puts("-1");return 0;}
