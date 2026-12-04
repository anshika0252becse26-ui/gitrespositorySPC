#include <stdio.h>
/* Include other headers as needed */
int main()
{ int sp,cp;
    scanf("%d\n%d\n",&cp,&sp);
   if (sp>cp){
       printf("Profit\n");
       printf("%d",sp-cp);
   }
 else if(sp<cp){
     printf("Loss\n");
     printf("%d",cp-sp);
 }
 else{
     printf("No Profit No Loss");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}


