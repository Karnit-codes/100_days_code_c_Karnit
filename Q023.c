/* Q23: Library fine. */
#include <stdio.h>

int main(){int d;scanf("%d",&d);if(d<=0)puts("No fine");else if(d>30)puts("Membership Cancelled");else{int fine=0;if(d<=5)fine=d*2;else if(d<=10)fine=10+(d-5)*4;else fine=30+(d-10)*6;printf("%d\n",fine);}return 0;}

