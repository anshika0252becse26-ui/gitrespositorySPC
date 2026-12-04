#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,m,count=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&m);
        if(m>=90){
            printf("%d -> A+\n",m);
            count++;
        }
        else if (m>=80 && m<=89){
            printf("%d -> A\n",m);
        }
        else if (m>=70 && m<=79){
            printf("%d -> B\n",m);
        }
        else if (m>=60 && m<=69){
            printf("%d -> C\n",m);
        }
        else if (m>=40 && m<=59){
            printf("%d -> D\n",m);
        }
        else{
            printf("%d -> F\n",m);
        }
    }printf("A+ Count = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

