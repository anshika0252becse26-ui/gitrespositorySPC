#include <stdio.h>
/* Include other headers as needed */
int main()
{int c=0,s=0,n;
 int max=-9999;
 do{
     scanf(" %d",&n);
     if (n!=0){
         c++;
         s+=n;
         if (n>max){
             max=n;
         }
     }
}while(n!=0);
    if (c==0){
        printf("No numbers entered");
    }
 else{
     printf("Count = %d\n",c);
 printf("Sum = %d\n",s);
 printf("Max = %d",max);
 }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
