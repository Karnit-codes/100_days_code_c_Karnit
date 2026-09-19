/* Q13: Leap year. */
#include <stdio.h>

int main(){ int y; scanf("%d",&y); puts((y%400==0 || (y%4==0 && y%100!=0))?"Leap year":"Not leap year"); return 0; }

