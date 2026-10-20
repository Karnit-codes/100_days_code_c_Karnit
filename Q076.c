/* Q76: 2D array / matrix exercise. */
#include <stdio.h>
int main(){int r,c,a[50][50],ok=1;scanf("%d%d",&r,&c);for(int i=0;i<r;i++)for(int j=0;j<c;j++)scanf("%d",&a[i][j]);if(r!=c)ok=0;else for(int i=0;i<r;i++)for(int j=i+1;j<c;j++)if(a[i][j]!=a[j][i])ok=0;puts(ok?"True":"False");return 0;}
