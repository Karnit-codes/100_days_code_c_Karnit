/* Q95: String exercise. */
#include <stdio.h>
#include <string.h>\nint main(){char a[500],b[500],x[1000];scanf("%499s%499s",a,b);if(strlen(a)!=strlen(b)){puts("Not rotation");return 0;}strcpy(x,a);strcat(x,a);puts(strstr(x,b)?"Rotation":"Not rotation");return 0;}
