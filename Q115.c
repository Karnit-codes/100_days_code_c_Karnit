/* Q115: Logic enhancer exercise. */
#include <stdio.h>
int main(){char s[1000],t[1000];int f[26]={0};scanf("%999s%999s",s,t);for(int i=0;s[i];i++)f[s[i]-97]++;for(int i=0;t[i];i++)f[t[i]-97]--;for(int i=0;i<26;i++)if(f[i]){puts("Not Anagram");return 0;}puts("Anagram");return 0;}
