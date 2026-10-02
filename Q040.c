/* Q40: One's complement of binary number. */
#include <stdio.h>

int main(){char s[1000];scanf("%999s",s);for(int i=0;s[i];i++){if(s[i]=='0')s[i]='1';else if(s[i]=='1')s[i]='0';else{puts("Invalid binary");return 0;}}puts(s);return 0;}

