/* Q114: Logic enhancer exercise. */
#include <stdio.h>
int main(){char s[1000];fgets(s,sizeof s,stdin);int last[256];for(int i=0;i<256;i++)last[i]=-1;int start=0,best=0;for(int i=0;s[i]&&s[i]!=10;i++){unsigned char c=s[i];if(last[c]>=start)start=last[c]+1;last[c]=i;if(i-start+1>best)best=i-start+1;}printf("%d\n",best);return 0;}
