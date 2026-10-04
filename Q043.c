/* Q43: Strong number. */
#include <stdio.h>

int main(){int n,t,sum=0;scanf("%d",&n);t=n;do{int d=t%10,f=1;for(int i=2;i<=d;i++)f*=i;sum+=f;t/=10;}while(t);puts(sum==n?"Strong number":"Not strong number");return 0;}

