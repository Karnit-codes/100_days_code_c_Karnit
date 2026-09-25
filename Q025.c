/* Q25: Basic calculator using switch. */
#include <stdio.h>

int main(){int a,b;char op;scanf("%d %c %d",&a,&op,&b);switch(op){case '+':printf("%d\n",a+b);break;case '-':printf("%d\n",a-b);break;case '*':printf("%d\n",a*b);break;case '/':if(b)printf("%g\n",(double)a/b);else puts("Division by zero");break;case '%':if(b)printf("%d\n",a%b);else puts("Division by zero");break;default:puts("Invalid operator");}return 0;}

