/* Q87: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int sp=0,d=0,x=0;for(int i=0;s[i]&&s[i]!=10;i++){char c=s[i];if(c==" "[0])sp++;else if(c>=48&&c<=57)d++;else if(!((c>=65&&c<=90)||(c>=97&&c<=122)))x++;}printf("Spaces=%d Digits=%d Special=%d\n",sp,d,x);return 0;}
