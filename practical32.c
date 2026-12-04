#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d\n",&n);
    n%2==0?printf("Even\n"):printf("Odd\n");
    n%2==0 && n%5==0?printf("Divisible by 2 and 5\n"):printf("Not divisible by both\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
