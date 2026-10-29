/* Q93: String exercise. */
#include <stdio.h>
int main(){char a[1000],b[1000];int f[256]={0};scanf("%999s%999s",a,b);for(int i=0;a[i];i++)f[(unsigned char)a[i]]++;for(int i=0;b[i];i++)f[(unsigned char)b[i]]--;for(int i=0;i<256;i++)if(f[i]){puts("Not anagrams");return 0;}puts("Anagrams");return 0;}
