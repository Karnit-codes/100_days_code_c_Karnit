/* Q98: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int last=0;for(int i=0;s[i]&&s[i]!=10;i++)if(s[i]==" "[0])last=i+1;for(int i=0;i<last;i++)if(i==0||s[i-1]==" "[0])printf("%c. ",s[i]);for(int i=last;s[i]&&s[i]!=10;i++)putchar(s[i]);return 0;}
