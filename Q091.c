/* Q91: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);for(int i=0;s[i];i++){char c=s[i],x=c;if(x>=65&&x<=90)x+=32;if(!(x==97||x==101||x==105||x==111||x==117))putchar(c);}return 0;}
