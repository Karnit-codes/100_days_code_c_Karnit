/* Q22: Profit or loss percentage. */
#include <stdio.h>

int main(){double cp,sp;scanf("%lf%lf",&cp,&sp);if(cp<=0){puts("Invalid");return 0;}if(sp>cp)printf("Profit=%.2f%%\n",(sp-cp)*100/cp);else if(sp<cp)printf("Loss=%.2f%%\n",(cp-sp)*100/cp);else puts("No profit no loss");return 0;}

