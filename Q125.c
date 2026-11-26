/* Q125: File handling exercise. */
#include <stdio.h>
int main(){char fn[100],line[500];scanf("%99s",fn);getchar();fgets(line,sizeof line,stdin);FILE*f=fopen(fn,"a");if(!f)return 1;fputs(line,f);fclose(f);puts("Appended");return 0;}
