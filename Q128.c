/* Q128: File handling exercise. */
#include <stdio.h>
#include <ctype.h>\nint main(){char fn[100];scanf("%99s",fn);FILE*f=fopen(fn,"r");if(!f)return 1;int c,v=0,co=0;while((c=fgetc(f))!=EOF)if(isalpha(c)){c=tolower(c);if(c==97||c==101||c==105||c==111||c==117)v++;else co++;}printf("Vowels=%d Consonants=%d\n",v,co);fclose(f);return 0;}
