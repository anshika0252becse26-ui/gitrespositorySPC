#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,a,b,c;
    scanf("%d",&n);
    for(int i=1; i<=n;i++){
        scanf("%d %d %d\n",&a,&b,&c);
       if(a+b>c && a+c>b && b+c>a){
           if(a==b && b==c && c==a){
               printf("Equilateral\n");
           }
          else if(a==b || b==c || c==a){
              printf("Isosceles\n");
          } 
           else {
               printf("Scalene\n");
           }
       } 
        else {
            printf("Invalid Triangle\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

