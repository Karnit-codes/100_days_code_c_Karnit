/* Q16: Largest among three numbers. */
#include <stdio.h>

int main(){ double a,b,c,m; scanf("%lf%lf%lf",&a,&b,&c); m=a; if(b>m)m=b;if(c>m)m=c; printf("%g\n",m); return 0; }

