/* Q9: Simple and compound interest. */
#include <stdio.h>

#include <math.h>
int main(){ double p,r,t; scanf("%lf%lf%lf",&p,&r,&t); double si=p*r*t/100.0, amount=p*pow(1+r/100.0,t); printf("SI=%.2f\nCI=%.2f\n",si,amount-p); return 0; }

