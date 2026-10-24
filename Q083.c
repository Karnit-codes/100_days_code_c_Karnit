/* Q83: String exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int v=0,c=0;for(int i=0;s[i];i++){char x=s[i];if(x>="A"[0]&&x<="Z"[0])x+=32;if(x>="a"[0]&&x<="z"[0]){if(x=="a"[0]||x=="e"[0]||x=="i"[0]||x=="o"[0]||x=="u"[0])v++;else c++;}}printf("Vowels=%d Consonants=%d\n",v,c);return 0;}
