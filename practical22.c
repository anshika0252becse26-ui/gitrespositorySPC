#include <stdio.h>
/* Include other headers as needed */
int main()
{int n;
scanf("%d",&n);
    for(int i=2;i<=n;i++){int flag=0;
        for(int j=2;j<i;j++){
            if(i%j==0){
                flag=1;
            }
        }
        if (flag==0){
            printf("%d\n",i);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

