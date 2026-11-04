/* Q103: Logic enhancer exercise. */
#include <stdio.h>
int main(){int n,a[1000];long long total=0,left=0;scanf("%d",&n);for(int i=0;i<n;i++){scanf("%d",&a[i]);total+=a[i];}for(int i=0;i<n;i++){if(left==total-left-a[i]){printf("%d\n",i);return 0;}left+=a[i];}puts("-1");return 0;}
