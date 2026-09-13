/* Q2: Sum, difference, product and quotient. */
#include <stdio.h>

int main(){ double a,b; scanf("%lf%lf",&a,&b); printf("Sum=%g\nDifference=%g\nProduct=%g\n",a+b,a-b,a*b); if(b!=0) printf("Quotient=%g\n",a/b); else printf("Division by zero not possible\n"); return 0; }

