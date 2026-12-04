#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i, c=0,j;
    scanf("%d\n",&n);
    for(i=1;i<=n;i++){
        for(j=1;j<=i;j++){
            if(j==1){
                printf("%d",j);
            }
            else{
            printf(" %d",j);
            }
            c++;
        }
        printf("\n");
    }
    printf("Total = %d",c);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
