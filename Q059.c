/* Q59: Array exercise. */
#include <stdio.h>
int main(){int n,x,e=0,o=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&x);if(x%2)e++;else o++;}printf("Even=%d, Odd=%d\n",e,o);return 0;}
