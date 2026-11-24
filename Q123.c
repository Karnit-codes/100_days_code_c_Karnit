/* Q123: File handling exercise. */
#include <stdio.h>
#include <ctype.h>\nint main(){char fn[100];scanf("%99s",fn);FILE*f=fopen(fn,"r");if(!f){puts("File not found");return 1;}int c,chars=0,words=0,lines=0,in=0;while((c=fgetc(f))!=EOF){chars++;if(c==10)lines++;if(isspace(c))in=0;else if(!in){words++;in=1;}}printf("Characters=%d Words=%d Lines=%d\n",chars,words,lines);fclose(f);return 0;}
