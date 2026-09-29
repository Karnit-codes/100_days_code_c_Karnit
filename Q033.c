/* Q33: Armstrong number. */
#include <stdio.h>

#include <math.h>
int main(){int n,t,digits=0,sum=0;scanf("%d",&n);t=n;int x=t;do{digits++;x/=10;}while(x);x=t;while(x){int d=x%10;sum+=(int)(pow(d,digits)+0.5);x/=10;}puts(sum==n?"Armstrong":"Not Armstrong");return 0;}

