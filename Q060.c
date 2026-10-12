/* Q60: Array exercise. */
#include <stdio.h>
int main(){int n,x,p=0,ne=0,z=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);if(x>0)p++;else if(x<0)ne++;else z++;}printf("Positive=%d Negative=%d Zero=%d\n",p,ne,z);return 0;}
