/* Q96: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int st=0;for(int i=0;;i++){if(s[i]==" "[0]||s[i]==10||s[i]==0){for(int j=i-1;j>=st;j--)putchar(s[j]);if(s[i]==" "[0])putchar(" "[0]);st=i+1;if(!s[i]||s[i]==10)break;}}return 0;}
