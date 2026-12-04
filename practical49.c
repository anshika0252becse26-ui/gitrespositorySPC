#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b;
    scanf("%d %d",&a,&b);
    int c;
    printf("Before Swap: a=%d, b=%d\n",a,b);
    c=a;
    a=b;
    b=c;
    printf("After Swap: a=%d, b=%d",a,b);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
#include <stdio.h>
int printSequence(int n) {
    printf("Sequence:");
    for(int i = 1; i<=n; i++) {
        printf(" %d", i);
    }
    printf("\nFinal Counter: %d", n+1);
}
int main()
{
    int n;
    scanf("%d", &n);
    printSequence(n);
    return 0;
}
