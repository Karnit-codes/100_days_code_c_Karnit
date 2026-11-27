/* Q126: File handling exercise. */
#include <stdio.h>
int main(){char fn[100],s[500];scanf("%99s",fn);FILE*f=fopen(fn,"r");if(!f){puts("File does not exist");return 1;}while(fgets(s,sizeof s,f))printf("%s",s);fclose(f);return 0;}
