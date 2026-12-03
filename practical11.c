
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
 int c=0;
 for(int i=1;i<=n;i++){
     int press=0;
     for (int j=1;j<=i;j++){
         if (i%j==0){
             press++;
         }
     }if(press%2!=0){
         printf(" %d",i);
         c++;
     }
 }printf("\n%d",c);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

