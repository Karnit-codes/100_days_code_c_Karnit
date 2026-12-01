/* Q130: File handling exercise. */
#include <stdio.h>
int main(){FILE*f=fopen("students.txt","w");int n,roll;float marks;char name[50];scanf("%d",&n);for(int i=0;i<n;i++){scanf("%49s%d%f",name,&roll,&marks);fprintf(f,"%s %d %.2f\n",name,roll,marks);}fclose(f);f=fopen("students.txt","r");while(fscanf(f,"%49s%d%f",name,&roll,&marks)==3)printf("%s %d %.2f\n",name,roll,marks);fclose(f);return 0;}
