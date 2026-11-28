/* Q127: File handling exercise. */
#include <stdio.h>
#include <ctype.h>\nint main(){FILE*a=fopen("input.txt","r"),*b=fopen("output.txt","w");if(!a||!b){puts("File error");return 1;}int c;while((c=fgetc(a))!=EOF)fputc(toupper(c),b);fclose(a);fclose(b);return 0;}
