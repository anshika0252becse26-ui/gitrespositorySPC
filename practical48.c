#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,i,j;
    scanf("%d",&n);
    for(i=1;i<=n;i++){int count=0;
        for(j=1;j<=i;j++){
            if (i%2==0){
                printf("%c",(int)('A')+count);
               count++;
            }
            else{
                printf("%d",j);
            }
        }printf("\n");
    }
    return 0;
}
