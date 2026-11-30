/* Q129: File handling exercise. */
#include <stdio.h>
int main(){FILE*f=fopen("numbers.txt","r");if(!f)return 1;int x,n=0;long long s=0;while(fscanf(f,"%d",&x)==1){s+=x;n++;}printf("Sum=%lld Average=%.2f\n",s,n?(double)s/n:0);fclose(f);return 0;}
