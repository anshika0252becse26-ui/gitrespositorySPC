#include <stdio.h>
/* Include other headers as needed */
int main()
{int a,n;
 scanf("%d",&a);
 for(int i=1;i<=a;i++){
 scanf("%d",&n);
 int s=0;
    while(n>0)
{
    int d=n%10;
    n=n/10;
        s=s+d;
}
 printf("%d\n",s);}
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
