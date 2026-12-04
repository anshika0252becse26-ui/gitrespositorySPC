#include <stdio.h>
/* Include other headers as needed */
int main()  {int m;
int n,p=0,f=0;
             scanf("%d",&n);
 for(int i=1;i<=n;i++){
     scanf(" %d",&m);
     if (m>=40)
     {printf("Student %d: PASS\n",i);
     p++;
     }
     else{
         printf("Student %d: FAIL\n",i);
         f++;
     }
 }
 printf("Passed = %d\n",p);
 printf("Failed = %d\n",f);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
