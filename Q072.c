/* Q72: 2D array / matrix exercise. */
#include <stdio.h>
int main(){int r,c,x;long long s=0;scanf("%d%d",&r,&c);for(int i=0;i<r*c;i++){scanf("%d",&x);s+=x;}printf("%lld\n",s);return 0;}
