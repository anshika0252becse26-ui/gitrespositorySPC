#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
 scanf("%d",&n);
 int i,j;
 for(i=1;i<=n;i++){
     for(j=1;j<=i;j++){
         if((i+j)%2==0){
             printf("1");
         }
         else
         {
             printf("0");
         }
     }printf("\n");
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

