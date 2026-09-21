/* Q17: Roots of quadratic equation. */
#include <stdio.h>

#include <math.h>
int main(){ double a,b,c,d; scanf("%lf%lf%lf",&a,&b,&c); if(a==0){puts("Not quadratic");return 0;} d=b*b-4*a*c; if(d>0) printf("Real and distinct: %.2f %.2f\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a)); else if(d==0) printf("Real and equal: %.2f\n",-b/(2*a)); else printf("Complex: %.2f+%.2fi %.2f-%.2fi\n",-b/(2*a),sqrt(-d)/(2*a),-b/(2*a),sqrt(-d)/(2*a)); return 0; }

