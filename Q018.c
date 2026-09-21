/* Q18: Grade from percentage. */
#include <stdio.h>

int main(){ double p; scanf("%lf",&p); if(p<0||p>100) puts("Invalid"); else if(p>=90)puts("Grade A"); else if(p>=80)puts("Grade B"); else if(p>=70)puts("Grade C"); else if(p>=60)puts("Grade D"); else puts("Grade F"); return 0; }

