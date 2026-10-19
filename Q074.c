/* Q74: 2D array / matrix exercise. */
#include <stdio.h>
int main(){int r,c,a[50][50];scanf("%d%d",&r,&c);for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);for(int j=0;j<c;j++){for(int i=0;i<r;i++)printf("%d ",a[i][j]);puts("");}return 0;}
