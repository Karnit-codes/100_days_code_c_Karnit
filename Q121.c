/* Q121: File handling exercise. */
#include <stdio.h>
int main(){FILE*f=fopen("info.txt","w");char name[100];int age;if(!f)return 1;fgets(name,sizeof name,stdin);scanf("%d",&age);fprintf(f,"Name: %sAge: %d\n",name,age);fclose(f);puts("Data successfully saved.");return 0;}
