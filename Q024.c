/* Q24: Electricity bill. */
#include <stdio.h>

int main(){double u,b=0;scanf("%lf",&u);if(u<0){puts("Invalid");return 0;}if(u<=100)b=u*5;else if(u<=200)b=500+(u-100)*7;else if(u<=300)b=1200+(u-200)*10;else b=2200+(u-300)*12;printf("%.2f\n",b);return 0;}

