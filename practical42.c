#include <stdio.h>
/* Include other headers as needed */
int main()
{int n,i;
 scanf("%d",&n);
 for(int i=1;i<=n;i++){
     scanf("%d",&i);
     if(i%3==0 && i%5==0){
         printf("FizzBuzz\n");
     }
     else if(i%3==0){
         printf("Fizz\n");
     }
     else if (i%5==0){
         printf("Buzz\n");
     }
     else{
         printf("%d\n",i);
     }
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

