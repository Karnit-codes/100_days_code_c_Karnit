/* Q122: File handling exercise. */
#include <stdio.h>
int main(){FILE*f=fopen("info.txt","r");char s[500];if(!f){puts("File not found");return 1;}while(fgets(s,sizeof s,f))printf("%s",s);fclose(f);return 0;}
