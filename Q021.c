/* Q21: Month name and number of days. */
#include <stdio.h>

int main(){int m;scanf("%d",&m);const char* n[]={"","January","February","March","April","May","June","July","August","September","October","November","December"};int d[]={0,31,28,31,30,31,30,31,31,30,31,30,31};if(m>=1&&m<=12)printf("%s %d\n",n[m],d[m]);else puts("Invalid");return 0;}

