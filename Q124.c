/* Q124: File handling exercise. */
#include <stdio.h>
int main(){char s[100],d[100];scanf("%99s%99s",s,d);FILE*a=fopen(s,"r"),*b=fopen(d,"w");if(!a||!b){puts("File error");return 1;}int c;while((c=fgetc(a))!=EOF)fputc(c,b);fclose(a);fclose(b);puts("Copied");return 0;}
